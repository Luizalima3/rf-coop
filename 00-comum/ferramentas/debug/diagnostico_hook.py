"""Frames CONGELADOS (14711->14711). O jogo está PAUSADO (o script gdb_captura
anterior parou o jogo com 'c' após bp; ou F12 pausou). Verificar e continuar:
enviar F12 (toggle pause) e re-medir frames."""
import subprocess, time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f0 = u(0x80570FF4)
time.sleep(1)
print("frames:", f0, "->", u(0x80570FF4))
