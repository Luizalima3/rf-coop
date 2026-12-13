# Probe: le 16 bytes no inicio de regioes candidatas (read-only).
$sig = @"
using System;
using System.Runtime.InteropServices;
public class M8 {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern bool ReadProcessMemory(IntPtr h, IntPtr addr, byte[] buf, IntPtr size, out IntPtr read);
}
"@
Add-Type -TypeDefinition $sig
$pid2 = (Get-Process Dolphin | Select-Object -First 1).Id
$h = [M8]::OpenProcess(0x1FFFFF, $false, $pid2)
$buf = New-Object byte[] 16
foreach ($base in @(0x137FF5E0000, 0x139FF5E0000, 0x13700AC0000, 0x1380F5E0000, 0x13A0F5E0000)) {
  $rd = [IntPtr]::Zero
  $buf = New-Object byte[] 16
  $ok = [M8]::ReadProcessMemory($h, [IntPtr]$base, $buf, 16, [ref]$rd)
  $hex = ($buf[0..15] | ForEach-Object { $_.ToString('x2') }) -join ''
  Write-Output ("base=0x{0:X} ok={1} n={2} data={3}" -f $base, $ok, $rd.ToInt64(), $hex)
}
