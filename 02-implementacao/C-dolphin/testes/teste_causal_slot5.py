"""Teste slot 0 via mailbox (o hook aceita slot 0? hook_main.c retorna 0 se
slot==0 — então slot 0 NÃO é criável via mailbox). Teste slot 2 (livre e
não evitado) para confirmar que o hook cria ENTIDADES em qualquer slot e
entender por que o slot 5 não desenha."""
import struct, subprocess, time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]
MB = 0x80408220

def shot():
    subprocess.run(["powershell", "-NoProfile", "-ExecutionPolicy", "Bypass",
                    "-File", r"02-implementacao\C-dolphin\automacao\tirar_screenshot_janela.ps1",
                    "-Processo", "Dolphin.exe",
                    "-Pasta", r"C:\Users\JAN\rf coop\dolphin1\ScreenShots"],
                   cwd=".", capture_output=True)

SLOT = 2
print("antes: pool[2] =", hex(u(0x804863D8 + SLOT * 4)),
      "| +0x70 =", hex(u(u(0x804863D8 + SLOT * 4) + 0x70)))
d.write_bytes(MB + 0x00, struct.pack(">I", 1))
d.write_bytes(MB + 0x04, struct.pack(">I", SLOT))
d.write_bytes(MB + 0x08, struct.pack(">f", 100.0))
d.write_bytes(MB + 0x0C, struct.pack(">f", 1.0))
d.write_bytes(MB + 0x10, struct.pack(">f", 323.0))
time.sleep(3)
ptr = u(0x804863D8 + SLOT * 4)
print(f"depois: pool[{SLOT}] = {ptr:#x} | +0x70 = {hex(u(ptr+0x70))} "
      f"| +0x260 = {hex(u(ptr+0x260))} | estados = "
      f"{u(0x804866E4+SLOT*0x34)},{u(0x804866EC+SLOT*0x34)},{u(0x804866F4+SLOT*0x34)}")
shot()
