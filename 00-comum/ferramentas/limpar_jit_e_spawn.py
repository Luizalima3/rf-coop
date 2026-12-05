#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Limpa JIT via UI e despausa rapido, depois dispara spawn."""
import time, struct, subprocess
import dolphin_memory_engine as dme

MB=0x80408220
ATOR=0x804B9DA0
FRAME=0x80570FF4
def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
def f(e): return struct.unpack(">f",dme.read_bytes(e,4))[0]
if not dme.is_hooked(): dme.hook()

# 1. Limpa JIT via PowerShell (JIT -> Clear Cache)
ps = r'''
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root=[System.Windows.Automation.AutomationElement]::RootElement
$c=New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty,'JIT')
$jit=$root.FindFirst([System.Windows.Automation.TreeScope]::Descendants,$c)
if($jit){$jit.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke(); Start-Sleep -Milliseconds 200}
$c2=New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty,'Clear Cache')
$cc=$root.FindFirst([System.Windows.Automation.TreeScope]::Descendants,$c2)
if($cc){$cc.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke(); Write-Output 'cache limpo'}
'''
open(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\_limpar.ps1","w").write(ps)
r=subprocess.run(["powershell","-ExecutionPolicy","Bypass","-File",r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\_limpar.ps1"],capture_output=True,text=True)
print("UI:",r.stdout.strip(),flush=True)

# 2. Despausa imediato (F10) - duas vezes com intervalo curto
import ctypes
for _ in range(2):
    ctypes.windll.user32.keybd_event(0x7B,0,0,0)
    time.sleep(0.05)
    ctypes.windll.user32.keybd_event(0x7B,0,2,0)
    time.sleep(0.15)
time.sleep(1)
print("Frame apos F10:",u(FRAME),flush=True)

# 3. Dispara spawn
x,y,z=f(ATOR+0x174),f(ATOR+0x178),f(ATOR+0x17C)
dme.write_bytes(MB+0,struct.pack(">I",1))
dme.write_bytes(MB+4,struct.pack(">I",9))
dme.write_bytes(MB+8,struct.pack(">f",x+20))
dme.write_bytes(MB+12,struct.pack(">f",y))
dme.write_bytes(MB+16,struct.pack(">f",z+20))
for _ in range(60):
    if u(MB)==0: print("CONSUMIDO!",flush=True); break
    time.sleep(0.1)
else:
    print("NAO consumido, frame:",u(FRAME),flush=True)

time.sleep(1)
print("Frame final:",u(FRAME),flush=True)
print("Cave spawn:",hex(u(0x80409000)),flush=True)
