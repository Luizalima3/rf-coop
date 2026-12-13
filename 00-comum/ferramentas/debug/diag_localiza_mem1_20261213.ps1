# Localiza a MEM1 do Wii dentro do processo Dolphin.
# Read-only: OpenProcess + VirtualQueryEx + ReadProcessMemory. Nenhuma escrita.
# Assinatura: literal 0x804863EC (base do pool de atores, embutida no DOL)
# em bytes big-endian: 80 48 63 EC. Tambem procura 0x804863D8.
param([int]$ProcId = 33544)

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

$h = [M]::OpenProcess(0x10, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) { Write-Output "open_fail"; exit 1 }

# pares base/tamanho do mapa VQ (regioes MEM_MAPPED executaveis/legiveis grandes)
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
  $n = $read.ToInt64()
  for ($p = 1; $p -le 2; $p++) {
    $pat = if ($p -eq 1) { $pat1 } else { $pat2 }
    $hits = New-Object System.Collections.Generic.List[int]
    $lim = $n - 4
    for ($i = 0; $i -le $lim; $i++) {
      $b3 = if ($p -eq 1) { 0xEC } else { 0xD8 }
      if ($buf[$i] -eq $pat[0] -and $buf[$i + 1] -eq $pat[1] -and $buf[$i + 2] -eq $pat[2] -and $buf[$i + 3] -eq $b3) {
        $hits.Add($i)
        if ($hits.Count -ge 16) { break }
      }
    }
    Write-Output ("  pat{0} hits={1}" -f $p, $hits.Count)
    foreach ($off in $hits) {
      $vaddr = $r.base + $off
      Write-Output ("    off=0x{0:X} vaddr=0x{1:X}" -f $off, $vaddr)
    }
  }
}
