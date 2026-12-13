# Varre varias regioes grandes do processo Dolphin procurando assinaturas
# (pool ptr 0x804863EC e vtable Raguna 0x80363E80). Read-only.
# Saida incremental (Write-Output imediato) e timeout-safe.
param([int]$ProcId = 0)
$sig = @"
using System;
using System.Runtime.InteropServices;
public class MB {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern bool ReadProcessMemory(IntPtr h, IntPtr addr, byte[] buf, IntPtr size, out IntPtr read);
}
"@
Add-Type -TypeDefinition $sig

if ($ProcId -eq 0) { $ProcId = (Get-Process Dolphin | Select-Object -First 1).Id }
Write-Output "target_pid=$ProcId"
$h = [MB]::OpenProcess(0x1FFFFF, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) { Write-Output "open_fail"; exit 1 }

$regions = @(
  @{ base = 0x139FF5E0000; size = 0x1800000 },
  @{ base = 0x13A0F5E0000; size = 0x3800000 },
  @{ base = 0x13700AC0000; size = 0x2000000 },
  @{ base = 0x13702B00000; size = 0x4000000 },
  @{ base = 0x137FF5E0000; size = 0x2000000 },
  @{ base = 0x1380F5E0000; size = 0x4000000 },
  @{ base = 0x13707E50000; size = 0x12008000 },
  @{ base = 0x1371A6C3000; size = 0x1F81000 },
  @{ base = 0x13723C50000; size = 0x19B0000 },
  @{ base = 0x13740BE4000; size = 0x10CC000 },
  @{ base = 0x137795D0000; size = 0x1000000 },
  @{ base = 0x14BA86C0000; size = 0x1C00000 },
  @{ base = 0x14BB40E0000; size = 0x1C00000 }
)
$pats = @(
  @{ name = "pool_ptr"; pat = [byte[]](0xEC, 0x63, 0x48, 0x80) },
  @{ name = "raguna_vtbl"; pat = [byte[]](0x80, 0x3E, 0x36, 0x80) }
)

foreach ($r in $regions) {
  $sz = [int]$r.size
  $buf = New-Object byte[] $sz
  $read = [IntPtr]::Zero
  $ok = [MB]::ReadProcessMemory($h, [IntPtr]$r.base, $buf, [IntPtr]$sz, [ref]$read)
  $n = [int]$read.ToInt64()
  Write-Output ("region 0x{0:X} size=0x{1:X} read_ok={2} read_bytes={3}" -f $r.base, $sz, $ok, $n)
  if (-not $ok -or $n -le 4) { continue }
  foreach ($p in $pats) {
    $pat = $p.pat
    $count = 0
    for ($i = 0; $i -le $n - 4; $i += 4) {
      if ($buf[$i] -eq $pat[0] -and $buf[$i + 1] -eq $pat[1] -and $buf[$i + 2] -eq $pat[2] -and $buf[$i + 3] -eq $pat[3]) {
        Write-Output ("  {0} regoff=0x{1:X} vaddr=0x{2:X}" -f $p.name, $i, ($r.base + $i))
        $count++
        if ($count -ge 5) { break }
      }
    }
    if ($count -eq 0) { Write-Output ("  {0} hits=0" -f $p.name) }
  }
}
Write-Output "done"
