# Inventario completo de memoria do processo Dolphin (read-only).
# Lista TODAS as regioes comprometidas (committed) com base, tamanho, protecao e tipo.
param([int]$ProcId = 0)
$sig = @"
using System;
using System.Runtime.InteropServices;
public class MA {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr VirtualQueryEx(IntPtr h, IntPtr addr, out MBI info, int len);
  [StructLayout(LayoutKind.Sequential)]
  public struct MBI { public IntPtr BaseAddress; public IntPtr RegionSize; public uint State; public uint Protect; public uint Type; }
}
"@
Add-Type -TypeDefinition $sig

if ($ProcId -eq 0) { $ProcId = (Get-Process Dolphin | Select-Object -First 1).Id }
Write-Output "target_pid=$ProcId"
$h = [MA]::OpenProcess(0x1FFFFF, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) { Write-Output "open_fail"; exit 1 }

$mbi = New-Object MA+MBI
[int64]$addr = 0x10000
[int64]$maxAddr = 0x7FF00000000
$tot = [int64]0; $reg = 0
while ($addr -lt $maxAddr) {
  $r = [MA]::VirtualQueryEx($h, [IntPtr]$addr, [ref]$mbi, 48)
  if ($r -eq [IntPtr]::Zero) { break }
  [int64]$sz = $mbi.RegionSize
  if ($sz -le 0) { break }
  if ($mbi.State -ne 0x10000) {
    $tot += $sz; $reg++
    if ($sz -ge 1MB) {
      Write-Output ("base=0x{0:X} size=0x{1:X} state=0x{2:X} prot=0x{3:X} type=0x{4:X}" -f [int64]$mbi.BaseAddress, $sz, $mbi.State, $mbi.Protect, $mbi.Type)
    }
  }
  $addr += $sz
}
Write-Output ("nonfree_bytes={0} regions={1}" -f $tot, $reg)
Write-Output "done"
