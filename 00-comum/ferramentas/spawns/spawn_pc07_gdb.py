#!/usr/bin/env python3
"""
SPAWN PC07 via GDB stub - Full procedure with backup/rollback
Run AFTER Dolphin boot with s05 savestate and ~35s load time
"""
import socket
import struct
import time
import json
import hashlib
from pathlib import Path

# Addresses
T = 0x804863D8              # pool table
LISTA = 0x8046B7E4          # actor list head
LIMITE = 0x8046B7EC         # actor list limit
MB_SPAWN = 0x80408220       # spawn mailbox
CLS5 = 0x8049B035 + 5 * 0x38  # slot 5 classification (2 bytes)
BLOCO5 = 0x804866E4 + 5 * 0x34  # slot 5 state block (52 bytes)
FRAME = 0x80570FF4          # frame counter
RAGUNA_VTABLE = 0x80363E80  # expected vtable

EVID = Path("00-comum/evidencias/spawn_pc07")
EVID.mkdir(parents=True, exist_ok=True)

def checksum(d): return sum(d.encode()) & 0xFF

def send_packet(sock, cmd, timeout=10.0):
    sock.settimeout(timeout)
    pkt = "${}#{:02x}".format(cmd, checksum(cmd)).encode()
    sock.sendall(pkt)
    try: sock.recv(1)
    except Exception: pass
    dados = b""
    while True:
        c = sock.recv(1)
        if not c: break
        if c == b"$": dados = b""
        elif c == b"#": sock.recv(2); sock.sendall(b"+"); break
        else: dados += c
    return dados.decode("ascii", "replace")

def read_u32(sock, addr):
    resp = send_packet(sock, "m{:x},4".format(addr))
    if resp and len(resp) >= 8:
        return struct.unpack(">I", bytes.fromhex(resp))[0]
    return None

def read_bytes(sock, addr, size):
    resp = send_packet(sock, "m{:x},{}".format(addr, size))
    if resp and len(resp) >= size * 2:
        return bytes.fromhex(resp)
    return None

def write_bytes_gdb(sock, addr, data):
    hex_data = data.hex()
    resp = send_packet(sock, "M{:x},{}:{}".format(addr, len(data), hex_data))
    return resp == "OK"

def backup_region(sock, addr, size, name):
    data = read_bytes(sock, addr, size)
    if data:
        h = hashlib.sha256(data).hexdigest()[:16]
        return {"addr": "0x%08X" % addr, "size": size, "hash": h, "data": data.hex()}
    return None

def restore_region(sock, info):
    addr = int(info["addr"], 16)
    data = bytes.fromhex(info["data"])
    return write_bytes_gdb(sock, addr, data)

def check_slot5(sock):
    """Check if slot 5 is free"""
    pool5 = read_u32(sock, T + 5 * 4)
    state = read_u32(sock, 0x804866FC + 5 * 0x34)
    cls = read_bytes(sock, CLS5, 2)
    limite = read_u32(sock, LIMITE)
    print("=== SLOT 5 CHECK ===")
    print("pool[5]:", hex(pool5) if pool5 else "FAIL")
    print("state:", hex(state) if state else "FAIL")
    print("class:", cls.hex() if cls else "FAIL")
    print("limite:", limite)
    return pool5, state, cls, limite

def verify_spawn(sock):
    """Verify PC07 spawn success"""
    print("\n=== VERIFICATION ===")
    pool5 = read_u32(sock, T + 5 * 4)
    if not pool5:
        print("FAIL: pool[5] is 0")
        return False
    vtable = read_u32(sock, pool5)
    classe = read_u32(sock, pool5 + 0xAC)
    raiz = read_u32(sock, pool5 + 0x70)
    state = read_u32(sock, 0x804866FC + 5 * 0x34)
    
    print("pool5:", hex(pool5))
    print("vtable:", hex(vtable) if vtable else "FAIL")
    print("classe (+0xAC):", hex(classe & 0xFF) if classe else "FAIL")
    print("raiz (+0x70):", hex(raiz) if raiz else "FAIL")
    print("state:", hex(state) if state else "FAIL")
    
    # Check registration in actor list
    no = read_u32(sock, LISTA)
    i = 0
    na_lista = False
    while no and i < 10:
        a = read_u32(sock, no + 8)
        if a == pool5:
            na_lista = True
            print("  -> ENCONTRADO na lista (nó:", hex(no) + ")")
            break
        no = read_u32(sock, no)
        i += 1
    if not na_lista:
        print("FAIL: NOT in actor list")
    
    # Check draw entity mesh
    mesh_ok = False
    if raiz:
        arr = read_u32(sock, raiz + 0x78 + 4)
        n = read_u32(sock, raiz + 0x78)
        if arr and n:
            for k in range(min(n, 10)):
                e = read_u32(sock, arr + k * 4)
                if e:
                    cb = read_u32(sock, e + 0x5C)
                    if cb == 0x8007C164:
                        mesh_addr = read_u32(sock, e + 0x38)
                        if mesh_addr:
                            mesh = read_bytes(sock, mesh_addr + 4, 6)
                            if mesh and b"PC07" in mesh:
                                mesh_ok = True
                                print("  mesh:", mesh, "-> PC07 OK")
                            else:
                                print("  mesh:", mesh if mesh else "FAIL")
    
    success = (vtable == RAGUNA_VTABLE and 
               (classe & 0xFF) == 0x23 and 
               raiz != 0 and 
               na_lista and 
               mesh_ok)
    
    if success:
        print("\n=== SUCESSO - PC07 SPAWNED ===")
    else:
        print("\n=== FALHA NA VERIFICAÇÃO ===")
    return success

def main():
    stamp = time.strftime("%Y%m%d_%H%M%S")
    bdir = EVID / ("backup_" + stamp)
    bdir.mkdir(parents=True, exist_ok=True)
    
    manifest = {"stamp": stamp, "regioes": {}}
    
    # Connect to GDB
    s = socket.create_connection(("localhost", 9090), timeout=10)
    print("Connected to GDB stub")
    
    # Get status and frame
    status = send_packet(s, "?")
    print("Status:", status[:100])
    frame = read_u32(s, FRAME)
    print("Frame:", hex(frame) if frame else "FAIL")
    
    # Check slot 5
    pool5, state, cls, limite = check_slot5(s)
    
    if pool5 != 0 or state != 0:
        print("Slot 5 NOT free - clearing residual state...")
        # Backup regions before clearing
        regions_to_backup = [
            (T + 5 * 4, 4, "pool5_ptr"),
            (BLOCO5, 0x34, "bloco5"),
            (CLS5, 2, "cls5"),
            (LIMITE, 4, "limite"),
            (MB_SPAWN, 20, "mb_spawn"),
            (LISTA, 4, "lista_head"),
        ]
        for addr, size, name in regions_to_backup:
            info = backup_region(s, addr, size, name)
            if info:
                manifest["regioes"][name] = info
                (bdir / (name + ".bin")).write_bytes(bytes.fromhex(info["data"]))
        
        # Save manifest
        (bdir / "manifest.json").write_text(json.dumps(manifest, indent=2), encoding="utf-8")
        print("BACKUP saved to:", bdir.name)
        
        # Clear pool[5] and state block
        print("Clearing pool[5] and state...")
        write_bytes_gdb(s, T + 5 * 4, b"\x00\x00\x00\x00")
        write_bytes_gdb(s, BLOCO5, b"\x00" * 0x34)
        
        # Verify cleared
        pool5_check = read_u32(s, T + 5 * 4)
        state_check = read_u32(s, 0x804866FC + 5 * 0x34)
        print("After clear - pool[5]:", hex(pool5_check), "state:", hex(state_check))
        if pool5_check != 0 or state_check != 0:
            print("WARNING: Could not fully clear slot 5")
    
    # Set classification to PC07 (b=0x08)
    print("Setting classification to PC07 (b=0x08)...")
    write_bytes_gdb(s, CLS5, b"\x00\x08")
    cls_check = read_bytes(s, CLS5, 2)
    print("Classification:", cls_check.hex() if cls_check else "FAIL")
    
    # Set limit = 2 during spawn
    print("Setting limit = 2...")
    write_bytes_gdb(s, LIMITE, struct.pack(">I", 2))
    
    # Get Raguna 1 position for spawn nearby
    pool7 = read_u32(s, T + 7 * 4)
    if pool7:
        x = struct.unpack(">f", read_bytes(s, pool7 + 0x84, 4))[0] + 20.0
        y = struct.unpack(">f", read_bytes(s, pool7 + 0x88, 4))[0]
        z = struct.unpack(">f", read_bytes(s, pool7 + 0x8C, 4))[0]
    else:
        x, y, z = 60.0, 1.0, 323.0  # fallback
    
    print("Spawn position: (%.1f, %.1f, %.1f)" % (x, y, z))
    
    # Send spawn mailbox
    print("Sending spawn mailbox...")
    write_bytes_gdb(s, MB_SPAWN, struct.pack(">IIfff", 1, 5, x, y, z))
    
    # Wait for spawn
    print("Waiting for spawn (up to 30s)...")
    pool5 = raiz = 0
    for i in range(30):
        time.sleep(1)
        flag = read_u32(s, MB_SPAWN)
        pool5 = read_u32(s, T + 5 * 4)
        raiz = read_u32(s, pool5 + 0x70) if pool5 else 0
        state = read_u32(s, 0x804866FC + 5 * 0x34)
        classe = read_u32(s, pool5 + 0xAC) if pool5 else 0
        print("t=%d flag=%d pool5=%s raiz=%s estado=%x classe=%02x" % (
            i, flag, hex(pool5) if pool5 else "0", hex(raiz) if raiz else "0", 
            state if state else 0, classe & 0xFF if classe else 0))
        if flag == 0 and raiz:
            break
    
    # Clear mailbox
    write_bytes_gdb(s, MB_SPAWN, b"\x00" * 20)
    
    # Verify
    success = verify_spawn(s)
    
    if success:
        # Increase limit to 9 for permanent registration
        print("Increasing limit to 9...")
        write_bytes_gdb(s, LIMITE, struct.pack(">I", 9))
        limite_check = read_u32(s, LIMITE)
        print("Limit now:", limite_check)
    else:
        print("Rolling back...")
        for name, info in reversed(list(manifest["regioes"].items())):
            if restore_region(s, info):
                print("  Restored:", name)
            else:
                print("  FAILED to restore:", name)
    
    # Final check Raguna 1
    pool7 = read_u32(s, T + 7 * 4)
    if pool7:
        vtable7 = read_u32(s, pool7)
        class7 = read_u32(s, pool7 + 0xAC)
        print("Raguna 1: pool7=%s vtable=%s class=%s" % (
            hex(pool7), hex(vtable7) if vtable7 else "FAIL", 
            hex(class7 & 0xFF) if class7 else "FAIL"))
    
    s.close()
    print("\nDone. Success:", success)
    return 0 if success else 1

if __name__ == "__main__":
    try:
        exit(main())
    except Exception as e:
        print("ERROR:", e)
        import traceback
        traceback.print_exc()
        exit(1)