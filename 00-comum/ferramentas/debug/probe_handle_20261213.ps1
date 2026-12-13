# Probe: confirma leitura de memoria do Dolphin (read-only) na regiao candidata.
# Autorizado pelo usuario em 13/12/2026. Nenhuma escrita.
param([int]$ProcId = 0)

$sig = @"
using System;
using System.Runtime.InteropServices;
public class M4 {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern bool ReadProcessMemory(IntPtr h, IntPtr addr, byte[] buf, IntPtr size, out IntPtr read);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern bool CloseHandle(IntPtr h);
}
"@
Add-Type -TypeDefinition $sig

if ($ProcId -eq 0) { $ProcId = (Get-Process Dolphin | Select-Object -First 1).Id }
Write-Output "target_pid=$ProcId"
$h = [M4]::OpenProcess(0x1FFFFF, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) {
  Write-Output ("open_fail err={0}" -f [System.Runtime.InteropServices.Marshal]::GetLastWin32Error())
  exit 1
}
Write-Output "open_ok"

[int64]$base = 0x13707E50000
$probeOffsets = @(0, 0x4000000, 0x8000000, 0xC000000, 0x12000000)
foreach ($o in $probeOffsets) {
  $buf = New-Object byte[] 64
  $read = [IntPtr]::Zero
  $ok = [M4]::ReadProcessMemory($h, [IntPtr]($base + $o), $buf, [IntPtr]64, [ref]$read)
  $hex = ($buf[0..15] | ForEach-Object { "{0:X2}" -f $_ }) -join ""
  Write-Output ("probe off=0x{0:X} ok={1} read={2} head={3}" -f $o, $ok, $read.ToInt64(), $hex)
}
[M4]::CloseHandle($h) | Out-Null
Write-Output "done"
