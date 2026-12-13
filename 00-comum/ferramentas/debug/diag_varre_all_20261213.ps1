# Varre TODAS as regioes committed >= 1MB do processo Dolphin em busca da
# assinatura LE do ponteiro do pool de atores (0x804863EC) e de DAT_80571140.
# Read-only. Saida: somente hits e offsets, para mapear onde esta o MEM1 emulado.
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
if ($h -eq [IntPtr]::Zero) { Write-Output "open_fail err=$([System.Runtime.InteropServices.Marshal]::GetLastWin32Error())"; exit 1 }

# assinaturas LE: 0x804863EC (pool ptr) e 0x80571140 (DAT_80571140)
$pat1 = [byte[]](0xEC, 0x63, 0x48, 0x80)
$pat2 = [byte[]](0x40, 0x11, 0x57, 0x80)

# regioes >=16MB obtidas do dump VirtualQueryEx
$regions = @(
  @{ base = 0x13700AC0000; size = 0x2000000 },
  @{ base = 0x13702B00000; size = 0x4000000 },
  @{ base = 0x13706E4C000; size = 0x1001000 },
  @{ base = 0x13707E50000; size = 0x12008000 },
  @{ base = 0x1371A6C3000; size = 0x1F81000 },
  @{ base = 0x1371CE46000; size = 0x1001000 },
  @{ base = 0x1371DE5D000; size = 0x1001000 },
  @{ base = 0x13723C50000; size = 0x19E3000 },
  @{ base = 0x13740BE4000; size = 0x10CC000 },
  @{ base = 0x13742325000; size = 0x1C42000 },
  @{ base = 0x137795D0000; size = 0x1000000 },
  @{ base = 0x137FF5E0000; size = 0x2000000 },
  @{ base = 0x1380F5E0000; size = 0x4000000 },
  @{ base = 0x139FF5E0000; size = 0x1800000 },
  @{ base = 0x13A0F5E0000; size = 0x3800000 },
  @{ base = 0x14BC8950000; size = 0x1C00000 }
)

foreach ($r in $regions) {
  $sz = [int]$r.size
  $buf = New-Object byte[] $sz
  $read = [IntPtr]::Zero
  $ok = [M6]::ReadProcessMemory($h, [IntPtr]$r.base, $buf, [IntPtr]$sz, [ref]$read)
  $n = [int]$read.ToInt64()
  Write-Output ("region 0x{0:X} size=0x{1:X} read_ok={2} read_bytes={3}" -f $r.base, $sz, $ok, $n)
  if (-not $ok -or $n -le 4) { continue }
  $h1 = @(); $h2 = @()
  for ($i = 0; $i -le $n - 4; $i += 4) {
    if ($buf[$i] -eq $pat1[0] -and $buf[$i + 1] -eq $pat1[1] -and $buf[$i + 2] -eq $pat1[2] -and $buf[$i + 3] -eq $pat1[3]) {
      $h1 += $i; if ($h1.Count -ge 8) { break }
    }
  }
  for ($i = 0; $i -le $n - 4; $i += 4) {
    if ($buf[$i] -eq $pat2[0] -and $buf[$i + 1] -eq $pat2[1] -and $buf[$i + 2] -eq $pat2[2] -and $buf[$i + 3] -eq $pat2[3]) {
      $h2 += $i; if ($h2.Count -ge 8) { break }
    }
  }
  Write-Output ("  pool_ptr_hits={0}  dat_hits={1}" -f $h1.Count, $h2.Count)
  foreach ($o in $h1) { Write-Output ("    [pool] regoff=0x{0:X} host=0x{1:X}" -f $o, ($r.base + $o)) }
  foreach ($o in $h2) { Write-Output ("    [dat ] regoff=0x{0:X} host=0x{1:X}" -f $o, ($r.base + $o)) }
}
Write-Output "done"
