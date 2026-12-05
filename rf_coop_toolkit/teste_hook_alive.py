"""Prova de vida do hook: escrever um contador na cave via mailbox flag e ver
se é consumido. Alternativa direta: monitorar a flag em 15 s (se o jogo roda,
o hook_frame_entry roda por frame e zera a flag)."""
import struct, time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
MB = 0x80408220

# flag = 1 já escrita; monitorar 15 s
for i in range(6):
    time.sleep(2.5)
    print(f"t={2.5*(i+1):.0f}s flag={u(MB)} frames={u(0x80570FF4)}")
