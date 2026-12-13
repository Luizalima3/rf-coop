# Varre multiplas regioes grandes do processo Dolphin em busca da assinatura
# do ponteiro do pool de atores (0x804863EC) - indica onde esta o MEM1 emulado.
# Read-only.
param([int]$ProcId = 0)
$sig = @"
using System;
using System.Runtime.InteropServices;
public class M6 {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern bool ReadProcessMemory(IntPtr h, IntPtr addr, byte[] buf, IntPtr size, out IntPtr read);
}
"@
Add-Type -TypeDefinition $sig

if ($ProcId -eq 0) { $ProcId = (Get-Process Dolphin | Select-Object -First 1).Id }
Write-Output "target_pid=$ProcId"
$h = [M6]::OpenProcess(0x1FFFFF, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) { Write-Output "open_fail"; exit 1 }

$regions = @(
  @{ base = 0x13700AC0000; size = 0x2000000 },
  @{ base = 0x13702B00000; size = 0x4000000 },
  @{ base = 0x137FF5E0000; size = 0x2000000 },
  @{ base = 0x1380F5E0000; size = 0x4000000 },
  @{ base = 0x139FF5E0000; size = 0x1800000 },
  @{ base = 0x13A0F5E0000; size = 0x3800000 }
)
$pat = [byte[]](0xEC, 0x63, 0x48, 0x80)   # 0x804863EC LE

foreach ($r in $regions) {
  $sz = [int]$r.size
  $buf = New-Object byte[] $sz
  $read = [IntPtr]::Zero
  $ok = [M6]::ReadProcessMemory($h, [IntPtr]$r.base, $buf, [IntPtr]$sz, [ref]$read)
  $n = [int]$read.ToInt64()
  Write-Output ("region 0x{0:X} size=0x{1:X} read_ok={2} read_bytes={3}" -f $r.base, $sz, $ok, $n)
  if (-not $ok -or $n -le 0) { continue }
  $hits = @()
  for ($i = 0; $i -le $n - 4; $i += 4) {
    if ($buf[$i] -eq $pat[0] -and $buf[$i + 1] -eq $pat[1] -and $buf[$i + 2] -eq $pat[2] -and $buf[$i + 3] -eq $pat[3]) {
      $hits += $i
      if ($hits.Count -ge 5) { break }
    }
  }
  Write-Output ("  hits={0}" -f $hits.Count)
  foreach ($off in $hits) { Write-Output ("    regoff=0x{0:X} vaddr=0x{1:X}" -f $off, ($r.base + $off)) }
}
Write-Output "done"
