# Varre as demais regioes grandes do processo Dolphin em busca da assinatura
# do ponteiro do pool de atores (0x804863EC). Read-only.
param([int]$ProcId = 0)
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
Write-Output "target_pid=$ProcId"
$h = [M7]::OpenProcess(0x1FFFFF, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) { Write-Output "open_fail"; exit 1 }

$regions = @(
  @{ base = 0x13707E50000; size = 0x12008000 },
  @{ base = 0x1371A6C3000; size = 0x1F81000 },
  @{ base = 0x13723C50000; size = 0x19D9000 },
  @{ base = 0x13740BE4000; size = 0x10CC000 },
  @{ base = 0x13742325000; size = 0x1C42000 },
  @{ base = 0x137795D0000; size = 0x1000000 },
  @{ base = 0x14B87460000; size = 0x1C00000 }
)
$pat = [byte[]](0xEC, 0x63, 0x48, 0x80)   # 0x804863EC LE

foreach ($r in $regions) {
  $sz = [int]$r.size
  $buf = New-Object byte[] $sz
  $read = [IntPtr]::Zero
  $ok = [M7]::ReadProcessMemory($h, [IntPtr]$r.base, $buf, [IntPtr]$sz, [ref]$read)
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
