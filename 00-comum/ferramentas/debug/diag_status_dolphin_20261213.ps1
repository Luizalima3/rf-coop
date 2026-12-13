# Verifica status real do processo Dolphin: janelas, threads e habilitacao.
param([int]$ProcId = 0)
$sig = @"
using System;
using System.Runtime.InteropServices;
public class MC {
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern IntPtr OpenProcess(uint a, bool i, int pid);
  [DllImport("kernel32.dll", SetLastError=true)]
  public static extern bool CloseHandle(IntPtr h);
}
"@
Add-Type -TypeDefinition $sig

if ($ProcId -eq 0) { $ProcId = (Get-Process Dolphin | Select-Object -First 1).Id }
$p = Get-Process -Id $ProcId
Write-Output ("pid={0} name={1} mainwindow='{2}' threads={3} respond={4}" -f $p.Id, $p.ProcessName, $p.MainWindowTitle, $p.Threads.Count, $p.Responding)

$h = [MC]::OpenProcess(0x0800, $false, $ProcId)  # PROCESS_QUERY_INFORMATION
$err = [System.Runtime.InteropServices.Marshal]::GetLastWin32Error()
Write-Output ("query_handle=0x{0} err={1}" -f $h.ToInt64(), $err)
if ($h -ne [IntPtr]::Zero) { [void][MC]::CloseHandle($h) }

$h2 = [MC]::OpenProcess(0x1FFFFF, $false, $ProcId)
$err2 = [System.Runtime.InteropServices.Marshal]::GetLastWin32Error()
Write-Output ("full_handle=0x{0} err={1}" -f $h2.ToInt64(), $err2)
if ($h2 -ne [IntPtr]::Zero) { [void][MC]::CloseHandle($h2) }

Write-Output ("is64bit_process=" + ($p.Path -notmatch 'x86'))
Write-Output ("env_is64bit_os=" + [Environment]::Is64BitOperatingSystem)
Write-Output ("env_is64bit_proc=" + [Environment]::Is64BitProcess)
Write-Output ("ps_version=" + $PSVersionTable.PSVersion)
