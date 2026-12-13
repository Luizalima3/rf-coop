# Inventario detalhado do processo Dolphin, com breakpoints no primeiro fail
# e contagem TOTAL de regioes (sem filtro de tamanho). Read-only.
param([int]$ProcId = 0)
$sig = @"
using System;
using System.Runtime.InteropServices;
public class MB {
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
$h = [MB]::OpenProcess(0x1FFFFF, $false, $ProcId)
$err = [System.Runtime.InteropServices.Marshal]::GetLastWin32Error()
Write-Output ("handle=0x{0} err={1}" -f $h.ToInt64(), $err)
if ($h -eq [IntPtr]::Zero) { exit 1 }

$mbi = New-Object MB+MBI
[int64]$addr = 0x10000
[int64]$maxAddr = 0x7FF00000000
$tot = [int64]0; $reg = 0
while ($addr -lt $maxAddr) {
  $r = [MB]::VirtualQueryEx($h, [IntPtr]$addr, [ref]$mbi, 48)
  if ($r -eq [IntPtr]::Zero) {
    $err = [System.Runtime.InteropServices.Marshal]::GetLastWin32Error()
    Write-Output ("VQ_FAIL addr=0x{0:X} err={1}" -f $addr, $err)
    break
  }
  [int64]$sz = $mbi.RegionSize
  if ($sz -le 0) { Write-Output ("ZERO_SIZE addr=0x{0:X}" -f $addr); break }
  $reg++
  if ($mbi.State -ne 0x10000) { $tot += $sz }
  if ($reg -le 5) {
    Write-Output ("  sample reg#{0} base=0x{1:X} size=0x{2:X} state=0x{3:X}" -f $reg, [int64]$mbi.BaseAddress, $sz, $mbi.State)
  }
  $addr += $sz
}
Write-Output ("total_regions={0} nonfree_bytes={1}" -f $reg, $tot)
Write-Output "done"
