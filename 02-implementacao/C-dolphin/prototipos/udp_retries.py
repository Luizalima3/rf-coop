import socket
import struct
import time

# UDP settings
HOST = '127.0.0.1'
PORT = 9002
RETRIES = 3
TIMEOUT = 0.1

def send_with_retries(data):
    for _ in range(RETRIES):
        with socket.socket(socket.AF_INET, socket.SOCK_DGRAM) as s:
            s.settimeout(TIMEOUT)
            try:
                s.sendto(data, (HOST, PORT))
                print("Packet sent successfully")
                return True
            except socket.error as e:
                print(f"Retrying... {e}")
                time.sleep(0.05)
    print("Failed to send packet after retries")
    return False

# Example usage
if __name__ == "__main__":
    data = struct.pack('<ii', 10, 20)
    send_with_retries(data)