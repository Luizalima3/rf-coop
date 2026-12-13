# Identifica a região exata do MEM1 emulado Dolphin comparando com padrões do
# header do DOL já carregado (vtable 0x80363E80, dados em 0x804B9F14).
# Varredura de 4GB virtual do processo (read-only).
param([int]$ProcId = 0, [int]$MaxGB = 16)
$sig = @"
using System;
using System.Runtime.InteropServices;
public class M8 {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr VirtualQueryEx(IntPtr h, IntPtr addr, out MBI info, int len);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern bool ReadProcessMemory(IntPtr h, IntPtr addr, byte[] buf, IntPtr size, out IntPtr read);
  [StructLayout(LayoutKind.Sequential)]
  public struct MBI { public IntPtr BaseAddress; public IntPtr RegionSize; public uint State; public uint Protect; public uint Type; }
}
"@
Add-Type -TypeDefinition $sig

if ($ProcId -eq 0) { $ProcId = (Get-Process Dolphin | Select-Object -First 1).Id }
Write-Output "target_pid=$ProcId"
$h = [M8]::OpenProcess(0x1FFFFF, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) { Write-Output "open_fail"; exit 1 }

# Padrao de busca: bytes LE da vtable do Raguna 0x80363E80 em algum lugar do heap
# que aponte para 0x804863EC. Vamos simplesmente procurar 0x804863EC (pool ptr).
$pat = [byte[]](0xEC, 0x63, 0x48, 0x80)

$mbi = New-Object M8+MBI
[int64]$addr = 0x10000
[int64]$maxAddr = [int64]$MaxGB * 1GB
$scanned = 0
$found = @()
while ($addr -lt $maxAddr) {
  $r = [M8]::VirtualQueryEx($h, [IntPtr]$addr, [ref]$mbi, 48)
  if ($r -eq [IntPtr]::Zero) { break }
  [int64]$sz = $mbi.RegionSize
  if ($sz -le 0) { break }
  if ($mbi.State -eq 0x1000 -and $sz -ge 1MB) {
    # le em blocos de 16MB
    [int64]$base = $mbi.BaseAddress
    [int64]$left = $sz
    while ($left -gt 0) {
      $blk = [Math]::Min(16MB, $left)
      $buf = New-Object byte[] $blk
      $rd = [IntPtr]::Zero
      $ok = [M8]::ReadProcessMemory($h, [IntPtr]$base, $buf, [IntPtr]$blk, [ref]$rd)
      $n = [int]$rd.ToInt64()
      if ($ok -and $n -ge 4) {
        for ($i = 0; $i -le $n - 4; $i += 4) {
          if ($buf[$i] -eq $pat[0] -and $buf[$i + 1] -eq $pat[1] -and $buf[$i + 2] -eq $pat[2] -and $buf[$i + 3] -eq $pat[3]) {
            $found += ("vaddr=0x{0:X} region_base=0x{1:X} prot=0x{2:X}" -f ($base + $i), $base, $mbi.Protect)
            if ($found.Count -ge 5) { break }
          }
        }
        $scanned += $n
      }
      $base += $blk; $left -= $blk
      if ($found.Count -ge 5) { break }
    }
  }
  if ($found.Count -ge 5) { break }
  $addr += $sz
}
Write-Output ("scanned_bytes={0} found={1}" -f $scanned, $found.Count)
$found | ForEach-Object { Write-Output $_ }
Write-Output "done"
