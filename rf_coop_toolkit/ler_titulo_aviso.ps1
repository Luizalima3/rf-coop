Add-Type @'
using System;
using System.Text;
using System.Runtime.InteropServices;
public class WinEnum {
    [DllImport("user32.dll")] public static extern IntPtr FindWindowEx(IntPtr p, IntPtr a, string c, string t);
    [DllImport("user32.dll")] public static extern IntPtr GetForegroundWindow();
    [DllImport("user32.dll")] public static extern int GetWindowText(IntPtr h, StringBuilder s, int n);
    [DllImport("user32.dll")] public static extern int GetClassName(IntPtr h, StringBuilder s, int n);
    [DllImport("user32.dll")] public static extern bool EnumChildWindows(IntPtr p, EnumProc f, IntPtr l);
    [DllImport("user32.dll")] public static extern IntPtr SendMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    public delegate bool EnumProc(IntPtr h, IntPtr l);
    [DllImport("user32.dll")] public static extern int GetDlgCtrlID(IntPtr h);
    public static void Dump(IntPtr parent) {
        EnumChildWindows(parent, (h, l) => {
            var t = new StringBuilder(256); GetWindowText(h, t, 256);
            var c = new StringBuilder(256); GetClassName(h, c, 256);
            Console.WriteLine("child class={0} text={1} id={2} h={3}", c, t, GetDlgCtrlID(h), h);
            return true;
        }, IntPtr.Zero);
    }
}
'@
$p = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $p) { Write-Output "sem dolphin"; exit 1 }
$h = $p.MainWindowHandle
$t = New-Object System.Text.StringBuilder 256
[WinEnum]::GetWindowText($h, $t, 256) | Out-Null
Write-Output ("titulo principal: " + $t)
[WinEnum]::Dump($h)
