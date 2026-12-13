# Teste de sanidade do P/Invoke VirtualQueryEx: roda no PROPRIOS processo ($PID).
# Se falhar aqui, o problema e o codigo; se funcionar, o problema e o Dolphin.
$sig = @"
using System;
using System.Runtime.InteropServices;
public class MD {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr VirtualQueryEx(IntPtr h, IntPtr addr, out MBI info, int len);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr GetCurrentProcess();
  [StructLayout(LayoutKind.Sequential)]
  public struct MBI { public IntPtr BaseAddress; public IntPtr RegionSize; public uint State; public uint Protect; public uint Type; }
}
"@
Add-Type -TypeDefinition $sig
$h = [MD]::GetCurrentProcess()
$mbi = New-Object MD+MBI
[int64]$addr = 0x10000
$n = 0
while ($n -lt 5) {
  $r = [MD]::VirtualQueryEx($h, [IntPtr]$addr, [ref]$mbi, 48)
  $err = [System.Runtime.InteropServices.Marshal]::GetLastWin32Error()
  [int64]$sz = $mbi.RegionSize
  Write-Output ("addr=0x{0:X} ret=0x{1:X} size=0x{2:X} state=0x{3:X} err={4}" -f $addr, $r.ToInt64(), $sz, $mbi.State, $err)
  if ($sz -le 0) { break }
  $addr += $sz; $n++
}
