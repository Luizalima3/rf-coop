import socket
import struct
import time

# UDP settings
HOST = '127.0.0.1'
PORT = 9001

# Memory addresses
target_addr = 0x804B9F14

def send_position(delta_x, delta_y):
    with socket.socket(socket.AF_INET, socket.SOCK_DGRAM) as s:
        packet = struct.pack('<ii', delta_x, delta_y)
        s.sendto(packet, (HOST, PORT))

# Continuous position update loop
while True:
    # Read analog inputs from Wiimote (simulated here)
    analog_x = 128  # Example value
    analog_y = 128  # Example value

    # Calculate delta (adjust sensitivity as needed)
    delta_x = int(analog_x - 128) * 2
    delta_y = int(analog_y - 128) * 2

    # Apply delta to memory address
    send_position(delta_x, delta_y)
    time.sleep(0.02)  # 50ms interval
