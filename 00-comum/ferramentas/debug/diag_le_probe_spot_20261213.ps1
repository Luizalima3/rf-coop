# File: 00-comum/ferramentas/debug/diag_le_probe_spot_20261213.ps1
# Sonda read-only: verifica se o Dolphin esta acessivel e le valores conhecidos
# diretamente, sem varredura larga (nao gera gargalo de performance).
# Estrategia: ao inves de procurar MEM1 varrendo gigabytes, testamos as hipoteses
# de mapeamento uma a uma com leituras pontuais de 4 bytes.
param([int]$ProcId = 0)

$sig = @"
using System;
using System.Runtime.InteropServices;
public class M7 {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern bool ReadProcessMemory(IntPtr h, IntPtr addr, byte[] buf, IntPtr size, out IntPtr read);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr VirtualQueryEx(IntPtr h, IntPtr addr, out MBI info, int len);
  [StructLayout(LayoutKind.Sequential)]
  public struct MBI { public IntPtr BaseAddress; public IntPtr RegionSize; public uint State; public uint Protect; public uint Type; }
}
"@
Add-Type -TypeDefinition $sig

if ($ProcId -eq 0) { $ProcId = (Get-Process Dolphin | Select-Object -First 1).Id }
Write-Output "target_pid=$ProcId"
$h = [M7]::OpenProcess(0x1FFFFF, $false, $ProcId)
if ($h -eq [IntPtr]::Zero) { Write-Output ("open_fail err=" + [System.Runtime.InteropServices.Marshal]::GetLastWin32Error()); exit 1 }
Write-Output "open_ok"

function Read-U32([IntPtr]$h, [long]$a) {
  $b = New-Object byte[] 4
  $r = [IntPtr]::Zero
  $ok = [M7]::ReadProcessMemory($h, [IntPtr]$a, $b, [IntPtr]4, [ref]$r)
  if (-not $ok -or $r.ToInt64() -ne 4) { return $null }
  return [BitConverter]::ToUInt32($b, 0)
}

function Test-Region([IntPtr]$h, [long]$base, [long]$size, [string]$label) {
  # le 3 ponteiros conhecidos: pool_ptr (0x804863EC), actor_list_count (0x8046B7EC), frame (0x8046B7E4+8)
  $p1 = Read-U32 $h $base
  if ($null -eq $p1) { Write-Output ("{0}: base 0x{1:X} INACESSIVEL" -f $label, $base); return $false }
  # procura assinatura no primeiro bloco de 4KB
  $b = New-Object byte[] 4096
  $r = [IntPtr]::Zero
  [void][M7]::ReadProcessMemory($h, [IntPtr]$base, $b, [IntPtr]4096, [ref]$r)
  Write-Output ("{0}: base=0x{1:X} primeiro_u32=0x{2:X}" -f $label, $base, $p1)
  return $true
}

# Hipoteses de onde Dolphin mapeia o MEM1 emulado (0x80000000..0x81800000):
# Mapeamos offsets relativos a partir de regioes grandes previamente inventariadas.
# Em vez de assumir, listamos as regioes commit grandes conhecidas e testamos cada uma.
$mbi = New-Object M7+MBI
[int64]$addr = 0x10000
[int64]$maxAddr = 0x7FF00000000
$candidates = @()
while ($addr -lt $maxAddr) {
  $r = [M7]::VirtualQueryEx($h, [IntPtr]$addr, [ref]$mbi, 48)
  if ($r -eq [IntPtr]::Zero) { break }
  [int64]$sz = $mbi.RegionSize
  if ($sz -le 0) { break }
  if ($mbi.State -eq 0x1000 -and $sz -ge 16MB -and $mbi.Type -ne 0x40000) {
    $candidates += @{ base = [int64]$mbi.BaseAddress; size = $sz; type = $mbi.Type; prot = $mbi.Protect }
  }
  $addr += $sz
}
Write-Output ("regioes commit >=16MB: " + $candidates.Count)
foreach ($c in $candidates) {
  Write-Output ("  base=0x{0:X} size=0x{1:X} type=0x{2:X} prot=0x{3:X}" -f $c.base, $c.size, $c.type, $c.prot)
}

# Em cada regiao candidata, testa se o byte pattern "0x80" aparece em posicao
# alinhada nos primeiros 1MB (heuristica barata de "parece ponteiro PowerPC").
$patPrefix = 0x80
foreach ($c in $candidates) {
  $probeSize = [Math]::Min([long]1048576, $c.size)
  $buf = New-Object byte[] $probeSize
  $r = [IntPtr]::Zero
  $ok = [M7]::ReadProcessMemory($h, [IntPtr]$c.base, $buf, [IntPtr]$probeSize, [ref]$r)
  $n = [int]$r.ToInt64()
  $hits80 = 0
  for ($i = 0; $i -le $n - 4; $i += 4) {
    if ($buf[$i + 3] -eq $patPrefix -and $buf[$i + 2] -ge 0x80) { $hits80++ }
  }
  Write-Output ("probe base=0x{0:X} read={1} ptr80xxxxxx={2}" -f $c.base, $n, $hits80)
}

Write-Output "done"
