import os, struct, time, subprocess
os.environ['DME_DOLPHIN_PROCESS_NAME'] = 'Dolphin.exe'
import dolphin_memory_engine as dme
dme.hook()
INP0 = 0x803BFF2C
INP1 = 0x803C0880

def snap(a):
    return dme.read_bytes(a, 0x110)

for nome, a in (('canal0', INP0), ('canal1', INP1)):
    b = snap(a)
    dev = struct.unpack('>I', b[0xFC:0x100])[0]
    err = b[0x101]
    sx = struct.unpack('>f', b[0x58:0x5C])[0]
    sy = struct.unpack('>f', b[0x5C:0x60])[0]
    print('%s: dev_type=%d wpad_err=%d stick=(%.3f,%.3f)' % (nome, dev, err, sx, sy))

print("enviando setas...")
subprocess.run([
    "powershell", "-NoProfile", "-ExecutionPolicy", "Bypass", "-Command",
    "Add-Type -AssemblyName System.Windows.Forms;"
    "$w = New-Object -ComObject WScript.Shell;"
    "$p = Get-Process Dolphin | Select-Object -First 1;"
    "$w.AppActivate($p.Id) | Out-Null;"
    "Start-Sleep -Milliseconds 400;"
    "1..10 | ForEach-Object { "
    "[System.Windows.Forms.SendKeys]::SendWait('{LEFT}');"
    "Start-Sleep -Milliseconds 150 }"
])
time.sleep(1)
for nome, a in (('canal0', INP0), ('canal1', INP1)):
    b = snap(a)
    sx = struct.unpack(">f", b[0x58:0x5C])[0]
    sy = struct.unpack(">f", b[0x5C:0x60])[0]
    print('%s stick DEPOIS teclas: X=%.3f Y=%.3f' % (nome, sx, sy))
