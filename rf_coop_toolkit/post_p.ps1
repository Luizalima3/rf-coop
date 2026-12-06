# Envia tecla P ao render widget do Dolphin via PostMessage (sem foco).
Add-Type -TypeDefinition @"
using System; using System.Runtime.InteropServices;
public class PM {
    [DllImport("user32.dll")] public static extern bool PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern IntPtr FindWindowEx(IntPtr p, IntPtr a, string c, string t);
    [DllImport("user32.dll")] public static extern bool EnumChildWindows(IntPtr p, EnumProc cb, IntPtr l);
    public delegate bool EnumProc(IntPtr h, IntPtr l);
    [DllImport("user32.dll")] public static extern int GetClassName(IntPtr h, System.Text.StringBuilder s, int n);
    [DllImport("user32.dll")] public static extern int GetWindowText(IntPtr h, System.Text.StringBuilder s, int n);
}
"@
function Filhos($h) {
    $lista = New-Object System.Collections.ArrayList
    $cb = [PM+EnumProc] { param($ch, $l) [void]$lista.Add($ch); $true }
    [PM]::EnumChildWindows($h, $cb, [IntPtr]::Zero) | Out-Null
    return $lista
}
$hmain = (Get-Process Dolphin).MainWindowHandle
Write-Output ("main " + $hmain)
$alvo = $null
foreach ($c in (Filhos $hmain)) {
    $cn = New-Object System.Text.StringBuilder 256
    [PM]::GetClassName($c, $cn, 256) | Out-Null
    $tt = New-Object System.Text.StringBuilder 256
    [PM]::GetWindowText($c, $tt, 256) | Out-Null
    Write-Output ("  filho " + $c + " classe=" + $cn.ToString() + " titulo=" + $tt.ToString())
    if ($cn.ToString() -match 'RenderWidget|Qt5152QWindowIcon|OpenGL') { $alvo = $c }
}
if ($alvo -eq $null) { Write-Output "render widget nao achado; usando main"; $alvo = $hmain }
$VK_P = 0x50
[PM]::PostMessage($alvo, 0x0100, [IntPtr]$VK_P, [IntPtr]::Zero) | Out-Null
Start-Sleep -Milliseconds 80
[PM]::PostMessage($alvo, 0x0101, [IntPtr]$VK_P, [IntPtr]::Zero) | Out-Null
Write-Output ("P postado para " + $alvo)
