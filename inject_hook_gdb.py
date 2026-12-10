#!/usr/bin/env python3
"""Inject hook via GDB - write cave to 0x80408000 and patch 0x800F35E8"""
import socket
import struct
import time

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

def write_bytes_gdb(sock, addr, data):
    hex_data = data.hex()
    resp = send_packet(sock, "M{:x},{}:{}".format(addr, len(data), hex_data))
    return resp == "OK"

def read_u32(sock, addr):
    resp = send_packet(sock, "m{:x},4".format(addr))
    if resp and len(resp) >= 8:
        return struct.unpack(">I", bytes.fromhex(resp))[0]
    return None

# Hook binary (252 bytes)
hook_bin = bytes.fromhex("""9421ff907c0802a6900100747c00002690010078bdc1000c7c7f1b784bc5c531480000612c030000418200347c651b783c80804060848220c0240008c044000cc0640010d0210058d041005cd06100607ca32b78388100584bc9c209b9c1000c800100787c0ff12080010074382100703c00800f600035ec7c0803a64e8000203d2080406129822081490000280a000140820034390000003d40804091090000614a8224806a00003923ffff2809001f418100142803000b4182000c280300184ca20020386000004e800020000000004bf70f650000001000000000017a5200047c41011b0c01000000001000000018ffffff900000004c00000000""")

HOOK_ADDR = 0x800F35E8
CAVE_ADDR = 0x80408000
HOOK_PATCH = 0x48314A19  # bl 0x80408000 from 0x800F35E8
ORIG_INST = 0x4BF70F65   # original bl 0x8006454C

def main():
    s = socket.create_connection(("localhost", 9090), timeout=10)
    print("Connected to GDB stub")
    
    # Check original instruction
    orig = read_u32(s, HOOK_ADDR)
    print("Original instruction at 0x%08X: 0x%08X (expected 0x%08X)" % (HOOK_ADDR, orig, ORIG_INST))
    
    # Write cave
    print("Writing cave (252 bytes) to 0x%08X..." % CAVE_ADDR)
    if write_bytes_gdb(s, CAVE_ADDR, hook_bin):
        print("Cave written successfully")
    else:
        print("FAILED to write cave")
        s.close()
        return 1
    
    # Verify cave
    verify = read_bytes(s, CAVE_ADDR, 4)
    print("Cave first 4 bytes:", verify.hex() if verify else "FAIL")
    
    # Patch hook instruction
    print("Patching hook at 0x%08X to 0x%08X..." % (HOOK_ADDR, HOOK_PATCH))
    if write_bytes_gdb(s, HOOK_ADDR, struct.pack(">I", HOOK_PATCH)):
        print("Hook patched successfully")
    else:
        print("FAILED to patch hook")
        s.close()
        return 1
    
    # Verify hook
    verify = read_u32(s, HOOK_ADDR)
    print("Hook instruction now: 0x%08X (expected 0x%08X)" % (verify, HOOK_PATCH))
    
    s.close()
    print("\nHook injection complete!")
    return 0

def read_bytes(sock, addr, size):
    resp = send_packet(sock, "m{:x},{}".format(addr, size))
    if resp and len(resp) >= size * 2:
        return bytes.fromhex(resp)
    return None

if __name__ == "__main__":
    try:
        exit(main())
    except Exception as e:
        print("ERROR:", e)
        import traceback
        traceback.print_exc()
        exit(1)