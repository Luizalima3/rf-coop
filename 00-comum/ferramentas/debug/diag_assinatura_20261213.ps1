# Etapa 2 - Confirmacao por assinatura (READ-ONLY)
# Le ReadProcessMemory na regiao candidata a RAM do Wii dentro do Dolphin
# e procura assinaturas conhecidas da sessao 11/12/2026.
# Nenhuma escrita. Autorizacao explicita do usuario em 13/12/2026.
param(
  [int]$ProcId = 0,
  [string]$OutFile = ""
)
$sig = @"
using System;
using System.Runtime.InteropServices;
public class M2 {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern bool ReadProcessMemory(IntPtr h, IntPtr addr, byte[] buf, IntPtr size, out IntPtr read);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr VirtualQueryEx(IntPtr h, IntPtr addr, out MBI2 info, int len);
  [StructLayout(LayoutKind.Sequential)]
  public struct MBI2 { public IntPtr BaseAddress; public IntPtr AllocationBase; public uint AllocationProtect; public IntPtr RegionSize; public uint State; public uint Protect; public uint Type; }
}
"@
Add-Type -TypeDefinition $sig

if ($ProcId -eq 0) { $ProcId = (Get-Process Dolphin | Select-Object -First 1).Id }
Write-Output "target_pid=$ProcId"
$h = [M2]::OpenProcess(0x1FFFFF, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) { Write-Output "open_fail"; exit 1 }

# Regiao candidata confirmada na etapa 1 (VirtualQueryEx 13/12/2026)
[int64]$base = 0x13707E50000
[int64]$size = 0x12008000

# Assinaturas conhecidas (evidencia 11/12/2026, diag_etapa1_dinamico):
#  - pool[5] apontava para 0x929E8CE0  -> bytes LE: E0 8C 9E 92
#  - contador da lista de atores 0x8046B7EC = 1
$patPool = [byte[]](0xE0, 0x8C, 0x9E, 0x92)

$chunkSize = 4MB
$buf = New-Object byte[] ($chunkSize + 4)
$found = @()
[int64]$off = 0
$sw = [System.Diagnostics.Stopwatch]::StartNew()
while ($off -lt $size) {
  $n = [Math]::Min($chunkSize, $size - $off)
  $read = [IntPtr]::Zero
  $ok = [M2]::ReadProcessMemory($h, [IntPtr]($base + $off), $buf, [IntPtr]$n, [ref]$read)
  if (-not $ok -or $read.ToInt64() -le 0) { Write-Output ("READ_FAIL off=0x{0:X}" -f $off); $off += $chunkSize; continue }
  $len = [int]$read.ToInt64()
  # busca do padrao
  for ($i = 0; $i -le $len - 4; $i++) {
    if ($buf[$i] -eq $patPool[0] -and $buf[$i + 1] -eq $patPool[1] -and $buf[$i + 2] -eq $patPool[2] -and $buf[$i + 3] -eq $patPool[3]) {
      $abs = $base + $off + $i
      $found += ("POOL5SIG abs=0x{0:X} regoff=0x{1:X}" -f $abs, ($off + $i))
      if ($found.Count -ge 40) { break }
    }
  }
  if ($found.Count -ge 40) { break }
  $off += $chunkSize
}
$sw.Stop()
Write-Output ("scan_done elapsed_sec={0} matches={1}" -f [int]$sw.Elapsed.TotalSeconds, $found.Count)
$found | ForEach-Object { Write-Output $_ }

# Hipotese de mapeamento: se pool array (0x804863EC) cair em regoff R,
# entao base_ram = (0x13707E50000 + R) - 0x4863EC.
# Reportamos o R de cada hit para analise.
if ($OutFile -ne "") {
  $json = @{
    data                 = (Get-Date -Format "yyyy-MM-dd HH:mm:ss")
    pid                  = $ProcId
    regiao               = "0x13707E50000"
    tamanho              = "0x12008000"
    leitura              = "somente-leitura (ReadProcessMemory)"
    assinatura_procurada = "E08C9E92 (pool[5]=0x929E8CE0 da sessao 11/12/2026)"
    matches              = $found
  } | ConvertTo-Json
  Set-Content -Path $OutFile -Value $json -Encoding UTF8
  Write-Output "saved=$OutFile"
}
