"""Le o puppet escolhido pela ponte por 5 s. Somente leitura."""
import os
import struct
import sys
import time

import dolphin_memory_engine as dme

end = int(sys.argv[1], 0)
proc = sys.argv[2] if len(sys.argv) > 2 else "Dolphin.exe"
os.environ["DME_DOLPHIN_PROCESS_NAME"] = proc
dme.hook()
print(f"processo={proc} puppet={hex(end)} hook={dme.is_hooked()}")
for _ in range(50):
    try:
        v = struct.unpack(">fff", dme.read_bytes(end, 12))
        print(f"  {v[0]:9.2f} {v[1]:8.2f} {v[2]:9.2f}")
    except Exception as e:
        print("  erro", e)
    time.sleep(0.1)
