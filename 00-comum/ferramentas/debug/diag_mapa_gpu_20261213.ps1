# Mapeamento GPU->EMU: procura ponteiro 0x804863EC (pool de atores) e
# contador 0x8046B7EC na regiao candidata, de forma indexada por pagina (rapido).
# Read-only. Autorizacao do usuario em 13/12/2026.
param([int]$ProcId = 0, [string]$OutFile = "")

$sig = @"
using System;
using System.Runtime.InteropServices;
public class M5 {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern bool ReadProcessMemory(IntPtr h, IntPtr addr, byte[] buf, IntPtr size, out IntPtr read);
}
"@
Add-Type -TypeDefinition $sig

if ($ProcId -eq 0) { $ProcId = (Get-Process Dolphin | Select-Object -First 1).Id }
Write-Output "target_pid=$ProcId"
$h = [M5]::OpenProcess(0x1FFFFF, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) { Write-Output "open_fail"; exit 1 }

[int64]$base = 0x13707E50000
[int64]$size = 0x12008000
[int]$step = 4   # varredura alinhada de 4 em 4 bytes (padrao word)

$patPool = [byte[]](0xEC, 0x63, 0x48, 0x80)   # 0x804863EC LE
$patCnt = [byte[]](0xF4, 0x63, 0x48, 0x80)   # 0x804863F4 LE (base do pool -8)

$chunkSize = 1MB
$buf = New-Object byte[] ($chunkSize + 8)
$hits = @()
[int64]$off = 0
$sw = [System.Diagnostics.Stopwatch]::StartNew()
while ($off -lt $size) {
  $n = [Math]::Min($chunkSize, $size - $off)
  $read = [IntPtr]::Zero
  $ok = [M5]::ReadProcessMemory($h, [IntPtr]($base + $off), $buf, [IntPtr]$n, [ref]$read)
  if (-not $ok -or $read.ToInt64() -le 0) { $off += $chunkSize; continue }
  $len = [int]$read.ToInt64()
  for ($i = 0; $i -le $len - 4; $i += $step) {
    if ($buf[$i] -eq $patPool[0] -and $buf[$i + 1] -eq $patPool[1] -and $buf[$i + 2] -eq $patPool[2] -and $buf[$i + 3] -eq $patPool[3]) {
      $hits += ("POOL_ARRAY_PTR regoff=0x{0:X} abs=0x{1:X}" -f ($off + $i), ($base + $off + $i))
    }
    if ($buf[$i] -eq $patCnt[0] -and $buf[$i + 1] -eq $patCnt[1] -and $buf[$i + 2] -eq $patCnt[2] -and $buf[$i + 3] -eq $patCnt[3]) {
      $hits += ("POOL_BASE_PTR   regoff=0x{0:X} abs=0x{1:X}" -f ($off + $i), ($base + $off + $i))
    }
    if ($hits.Count -ge 60) { break }
  }
  if ($hits.Count -ge 60) { break }
  $off += $chunkSize
}
$sw.Stop()
Write-Output ("scan_done elapsed_sec={0} matches={1}" -f [int]$sw.Elapsed.TotalSeconds, $hits.Count)
$hits | ForEach-Object { Write-Output $_ }

if ($OutFile -ne "") {
  $json = @{
    data    = (Get-Date -Format "yyyy-MM-dd HH:mm:ss")
    pid     = $ProcId
    regiao  = "0x13707E50000"
    padroes = @("0x804863EC (pool ptr)", "0x804863F4 (pool base)")
    matches = $hits
  } | ConvertTo-Json
  Set-Content -Path $OutFile -Value $json -Encoding UTF8
  Write-Output "saved=$OutFile"
}
