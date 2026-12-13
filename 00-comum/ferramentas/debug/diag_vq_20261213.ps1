# Diagnostico VirtualQueryEx no processo Dolphin (PID fixo na execucao)
# Read-only: apenas OpenProcess + VirtualQueryEx. Nenhuma escrita.
param([int]$ProcId = 0)

$sig = @"
using System;
using System.Runtime.InteropServices;
public class M {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr VirtualQueryEx(IntPtr h, IntPtr addr, out MBI info, int len);
  [StructLayout(LayoutKind.Sequential)]
  public struct MBI { public IntPtr BaseAddress; public IntPtr AllocationBase; public uint AllocationProtect; public IntPtr RegionSize; public uint State; public uint Protect; public uint Type; }
}
"@
Add-Type -TypeDefinition $sig

if ($ProcId -eq 0) { $ProcId = (Get-Process Dolphin | Select-Object -First 1).Id }
Write-Output "target_pid=$ProcId"

$h = [M]::OpenProcess(0x1FFFFF, $false, $ProcId)
Write-Output ("open_handle={0} err={1}" -f $h, [System.Runtime.InteropServices.Marshal]::GetLastWin32Error())
if ($h -eq [IntPtr]::Zero) { exit 1 }

$mbi = New-Object M+MBI
Write-Output ("sizeof_MBI={0}" -f [System.Runtime.InteropServices.Marshal]::SizeOf([type][M+MBI]))
[int64]$addr = 0x10000
[int64]$maxAddr = 0x7FF00000000
$count = 0; $nonFree = 0; $big = @()
while ($addr -lt $maxAddr) {
  $r = [M]::VirtualQueryEx($h, [IntPtr]$addr, [ref]$mbi, [System.Runtime.InteropServices.Marshal]::SizeOf([type][M+MBI]))
  $err = [System.Runtime.InteropServices.Marshal]::GetLastWin32Error()
  if ($r -eq [IntPtr]::Zero) {
    Write-Output ("VQ_FAIL addr=0x{0:X} err={1}" -f $addr, $err)
    break
  }
  [int64]$sz = $mbi.RegionSize
  if ($sz -le 0) {
    Write-Output ("ZERO_SIZE addr=0x{0:X} ret={1} err={2} state=0x{3:X} prot=0x{4:X} type=0x{5:X} base=0x{6:X}" -f $addr, $r.ToInt64(), $err, $mbi.State, $mbi.Protect, $mbi.Type, [int64]$mbi.BaseAddress)
    break
  }
  if ($mbi.State -ne 0x10000) { $nonFree++ }
  if ($mbi.State -eq 0x1000 -and $sz -ge 16MB) {
    $big += ("base=0x{0:X} size=0x{1:X} type=0x{2:X} prot=0x{3:X}" -f [int64]$mbi.BaseAddress, $sz, $mbi.Type, $mbi.Protect)
  }
  $count++
  $addr += $sz
}
Write-Output "total_regions=$count nonfree=$nonFree big16MB=$($big.Count)"
$big | ForEach-Object { Write-Output $_ }
