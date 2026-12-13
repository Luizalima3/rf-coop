# Verifica assinatura em offsets especificos do processo Dolphin (read-only).
param([int]$ProcId = 0, [string]$Pairs = "")   # Pairs: "base:off,base:off" em hex
$sig = @"
using System;
using System.Runtime.InteropServices;
public class M7 {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern bool ReadProcessMemory(IntPtr h, IntPtr addr, byte[] buf, IntPtr size, out IntPtr read);
}
"@
Add-Type -TypeDefinition $sig
if ($ProcId -eq 0) { $ProcId = (Get-Process Dolphin | Select-Object -First 1).Id }
$h = [M7]::OpenProcess(0x1FFFFF, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) { Write-Output "open_fail"; exit 1 }
foreach ($pair in $Pairs.Split(',')) {
  $pp = $pair.Split(':')
  $base = [Convert]::ToInt64($pp[0], 16)
  $off = [Convert]::ToInt64($pp[1], 16)
  $buf = New-Object byte[] 64
  $rd = [IntPtr]::Zero
  $ok = [M7]::ReadProcessMemory($h, [IntPtr]($base + $off), $buf, 64, [ref]$rd)
  $hex = ($buf[0..63] | ForEach-Object { $_.ToString('x2') }) -join ''
  Write-Output ("addr=0x{0:X} ok={1} data={2}" -f ($base + $off), $ok, $hex)
}
