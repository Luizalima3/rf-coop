# Localiza MEM1 no Dolphin (PID fixo na execucao). Read-only.
# Otimizado: busca alinhada de 4 em 4 bytes (a assinatura e word-alinhada por definicao).
param([int]$ProcId = 0)
$sig = @"
using System;
using System.Runtime.InteropServices;
public class M {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern bool ReadProcessMemory(IntPtr h, IntPtr addr, byte[] buf, IntPtr size, out IntPtr read);
}
"@
Add-Type -TypeDefinition $sig

if ($ProcId -eq 0) { $ProcId = (Get-Process Dolphin | Select-Object -First 1).Id }
Write-Output "target_pid=$ProcId"
$h = [M]::OpenProcess(0x1FFFFF, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) { Write-Output "open_fail"; exit 1 }

$regions = @(
  @{ base = 0x13700AC0000; size = 0x2000000 },
  @{ base = 0x13702B00000; size = 0x4000000 }
)
$pat1 = [byte[]](0x80, 0x48, 0x63, 0xEC)   # 0x804863EC
$pat2 = [byte[]](0x80, 0x48, 0x63, 0xD8)   # 0x804863D8

foreach ($r in $regions) {
  $base = [IntPtr]$r.base; $sz = [int]$r.size
  $buf = New-Object byte[] $sz
  $read = [IntPtr]::Zero
  $ok = [M]::ReadProcessMemory($h, $base, $buf, [IntPtr]$sz, [ref]$read)
  Write-Output ("region base=0x{0:X} size=0x{1:X} read_ok={2} read=0x{3:X}" -f $r.base, $sz, $ok, $read.ToInt64())
  if (-not $ok -or $read.ToInt64() -eq 0) { continue }
  $n = [int]$read.ToInt64()
  for ($p = 1; $p -le 2; $p++) {
    $pat = if ($p -eq 1) { $pat1 } else { $pat2 }
    $hits = @()
    for ($i = 0; $i -le $n - 4; $i += 4) {
      if ($buf[$i] -eq $pat[0] -and $buf[$i + 1] -eq $pat[1] -and $buf[$i + 2] -eq $pat[2] -and $buf[$i + 3] -eq $pat[3]) {
        $hits += $i
        if ($hits.Count -ge 8) { break }
      }
    }
    Write-Output ("  pat{0} hits={1}" -f $p, $hits.Count)
    foreach ($off in $hits) {
      Write-Output ("    off=0x{0:X} vaddr=0x{1:X}" -f $off, ($r.base + $off))
    }
  }
}
Write-Output "done"
