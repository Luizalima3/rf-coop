#!/usr/bin/env python3
"""
Verify hook execution via GDB breakpoint
1. Connect to GDB (core PAUSED)
2. Inject hook
3. Set breakpoint at hook (0x800F35E8)
4. Continue
5. When breakpoint hits, verify registers and memory
"""
import socket
import struct
import time

HOOK_ADDR = 0x800F35E8
CAVE_ADDR = 0x80408000
HOOK_PATCH = 0x48314A19
ORIG_INST = 0x4BF70F65
MB_SPAWN = 0x80408220
T = 0x804863D8
LISTA = 0x8046B7E4
LIMITE = 0x8046B7EC
CLS5 = 0x8049B035 + 5 * 0x38
BLOCO5 = 0x804866E4 + 5 * 0x34
FRAME = 0x80570FF4
RAGUNA_VTABLE = 0x80363E80

hook_bin = bytes.fromhex("""9421ff907c0802a6900100747c00002690010078bdc1000c7c7f1b784bc5c531480000612c030000418200347c651b783c80804060848220c0240008c044000cc0640010d0210058d041005cd06100607ca32b78388100584bc9c209b9c1000c800100787c0ff120800100743c00800f600035ec7c0803a64e8000203d2080406129822081490000280a000140820034390000003d40804091090000614a8224806a00003923ffff2809001f418100142803000b4182000c280300184ca20020386000004e800020000000004bf70f650000001000000000017a5200047c41011b0c01000000001000000018ffffff900000004c00000000""")

def checksum(d): return sum(d.encode()) & 0xFF

def send_packet(sock, cmd, timeout=30.0):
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

def send_continue(sock):
    pkt = "${}#{:02x}".format("c", checksum("c")).encode()
    sock.sendall(pkt)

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

def main():
    s = socket.create_connection(("localhost", 9090), timeout=10)
    print("Connected to GDB stub (core PAUSED)")
    
    # 1. Check original instruction
    orig = read_u32(s, HOOK_ADDR)
    print("Original at 0x%08X: 0x%08X" % (HOOK_ADDR, orig))
    assert orig == ORIG_INST
    
    # 2. Inject hook
    print("\n=== INJECTING HOOK ===")
    write_bytes_gdb(s, CAVE_ADDR, hook_bin)
    print("Cave written to 0x%08X" % CAVE_ADDR)
    write_bytes_gdb(s, HOOK_ADDR, struct.pack(">I", HOOK_PATCH))
    print("Hook patched: 0x%08X" % read_u32(s, HOOK_ADDR))
    
    # 3. Prepare spawn
    print("\n=== PREPARING SPAWN ===")
    write_bytes_gdb(s, T + 5 * 4, b"\x00\x00\x00\x00")
    write_bytes_gdb(s, 0x804866E4 + 5 * 0x34, b"\x00" * 0x34)
    write_bytes_gdb(s, CLS5, b"\x00\x08")
    write_bytes_gdb(s, LIMITE, struct.pack(">I", 2))
    pool7 = read_u32(s, T + 7 * 4)
    if pool7:
        x = struct.unpack(">f", read_bytes(s, pool7 + 0x84, 4))[0] + 20.0
        y = struct.unpack(">f", read_bytes(s, pool7 + 0x88, 4))[0]
        z = struct.unpack(">f", read_bytes(s, pool7 + 0x8C, 4))[0]
    else:
        x, y, z = 60.0, 1.0, 323.0
    write_bytes_gdb(s, MB_SPAWN, struct.pack(">IIfff", 1, 5, x, y, z))
    print("Mailbox set: flag=1 slot=5 pos=(%.1f, %.1f, %.1f)" % (x, y, z))
    
    # 4. Set breakpoint at hook address
    print("\n=== SETTING BREAKPOINT AT HOOK (0x%08X) ===" % HOOK_ADDR)
    resp = send_packet(s, "Z0,%x,4" % HOOK_ADDR, 10)
    print("Breakpoint set:", resp)
    
    # 5. Continue
    print("\n=== CONTINUING - waiting for breakpoint ===")
    send_continue(s)
    print("'c' sent")
    
    # 6. Wait for breakpoint hit (stop reply)
    time.sleep(5)
    print("Waiting for breakpoint...")
    
    # The socket might get a stop reply packet
    try:
        sock.settimeout(30.0)
        while True:
            c = sock.recv(1)
            if not c: break
            if c == b"$":
                dados = b""
            elif c == b"#":
                sock.recv(2)
                sock.sendall(b"+")
                pkt = dados.decode("ascii", "replace")
                print("Stop packet:", pkt)
                if pkt.startswith("T") or pkt.startswith("S"):
                    # Thread stop - breakpoint hit
                    print("BREAKPOINT HIT!")
                    break
            else:
                if 'dados' in locals():
                    dados += c
    except socket.timeout:
        print("Timeout waiting for breakpoint")
    except Exception as e:
        print("Error:", e)
    
    # 7. If breakpoint hit, inspect memory
    print("\n=== INSPECTING MEMORY AT BREAKPOINT ===")
    frame = read_u32(s, FRAME)
    print("Frame:", hex(frame) if frame else "FAIL")
    
    flag = read_u32(s, MB_SPAWN)
    print("Mailbox flag:", flag)
    
    pool5 = read_u32(s, T + 5 * 4)
    print("pool[5]:", hex(pool5) if pool5 else "0")
    
    if pool5:
        vtable = read_u32(s, pool5)
        classe = read_u32(s, pool5 + 0xAC)
        raiz = read_u32(s, pool5 + 0x70)
        print("pool5 vtable:", hex(vtable) if vtable else "FAIL")
        print("pool5 classe:", hex(classe & 0xFF) if classe else "FAIL")
        print("pool5 raiz:", hex(raiz) if raiz else "FAIL")
    
    pool7 = read_u32(s, T + 7 * 4)
    if pool7:
        vtable7 = read_u32(s, pool7)
        print("Raguna 1 vtable:", hex(vtable7) if vtable7 else "FAIL")
    
    # Remove breakpoint and continue
    send_packet(s, "z0,%x,4" % HOOK_ADDR, 5)
    send_continue(s)
    
    s.close()
    print("\nDone")

if __name__ == "__main__":
    try:
        exit(main())
    except Exception as e:
        print("ERROR:", e)
        import traceback
        traceback.print_exc()
        exit(1)