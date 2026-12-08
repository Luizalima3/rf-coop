import sys, time, struct
import dolphin_memory_engine as dme

CH1_STICK_X = 0x803C08D8
CH1_STICK_Y = 0x803C08DC
CH1_DEVTYPE = 0x803C097C
CH1_WPADERR = 0x803C0984
CH0_STICK_X = 0x803BFF84
CH0_STICK_Y = 0x803BFF88

def read_float(addr): return struct.unpack('>f', dme.read_bytes(addr, 4))[0]
def read_s8(addr): return struct.unpack('>b', dme.read_bytes(addr, 1))[0]
def read_s32(addr): return struct.unpack('>i', dme.read_bytes(addr, 4))[0]

if not dme.is_hooked(): dme.hook()
print('[OK] Conectado ao Dolphin')

print('Tempo     CH1_X    CH1_Y  CH1_dev CH1_err  CH0_X    CH0_Y')
try:
    while True:
        ch1_x = read_float(0x803C08D8)
        ch1_y = read_float(0x803C08DC)
        ch1_dev = read_s8(0x803C097C)
        ch1_err = read_s32(0x803C0984)
        ch0_x = read_float(0x803BFF84)
        ch0_y = read_float(0x803BFF88)
        print(f'{time.time():8.1f}  {ch1_x:7.4f} {ch1_y:7.4f}  {ch1_dev:7d} {ch1_err:7d}  {ch0_x:7.4f} {ch0_y:7.4f}')
        time.sleep(0.1)
except KeyboardInterrupt:
    print('\nFim')