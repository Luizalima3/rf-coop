import socket
import struct
import time

# UDP settings
HOST = '127.0.0.1'
PORT = 9001
PORT_GUEST = 9002

# Variable sync configuration
SYNC_INTERVAL = 0.05
MAX_RETRIES = 3
RETRY_DELAY = 0.1

# Initialize UDP sockets
sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
sock_guest = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)

def send_variable(data, target):
    for _ in range(MAX_RETRIES):
        try:
            sock.sendto(struct.pack('>f', data), (target, PORT if target == HOST else PORT_GUEST))
            return True
        except:
            time.sleep(RETRY_DELAY)
    return False

def receive_variable():
    while True:
        try:
            data, addr = sock.recvfrom(1024)
            return struct.unpack('>f', data)[0], addr
        except:
            continue

# Main sync loop
while True:
    # Send position delta
    host_pos = 0x804B9F14
    guest_pos = 0x804B9F14
    # Calculate delta and send
    # (Implementation details depend on memory reading logic)
    time.sleep(SYNC_INTERVAL)