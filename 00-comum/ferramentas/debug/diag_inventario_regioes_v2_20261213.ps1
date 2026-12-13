# File: 00-comum/ferramentas/debug/diag_inventario_regioes_v2_20261213.ps1
# Re-inventario completo de regioes commit do processo Dolphin, com criterio
# >=4MB em vez de >=16MB (antes filtravamos de mais e perdiamos o MEM1).
# Read-only.
param([int]$ProcId = 0)

$sig = @"
using System;
using System.Runtime.InteropServices;
public class M9 {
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
$h = [M9]::OpenProcess(0x1FFFFF, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) { Write-Output "open_fail"; exit 1 }

$mbi = New-Object M9+MBI
[int64]$addr = 0x10000
[int64]$maxAddr = 0x7FF00000000
$found = @()
while ($addr -lt $maxAddr) {
  $r = [M9]::VirtualQueryEx($h, [IntPtr]$addr, [ref]$mbi, 48)
  if ($r -eq [IntPtr]::Zero) { break }
  [int64]$sz = $mbi.RegionSize
  if ($sz -le 0) { break }
  if ($mbi.State -eq 0x1000 -and $sz -ge 4MB) {
    $found += [pscustomobject]@{
      Base = '0x{0:X}' -f [int64]$mbi.BaseAddress
      Size = '0x{0:X}' -f $sz
      Type = '0x{0:X}' -f $mbi.Type
      Prot = '0x{0:X}' -f $mbi.Protect
    }
  }
  $addr += $sz
}
Write-Output ("regioes commit >=4MB: " + $found.Count)
$found | Format-Table -AutoSize | Out-String | Write-Output
