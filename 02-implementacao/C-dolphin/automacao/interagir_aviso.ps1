Add-Type @'
using System;
using System.Text;
using System.Runtime.InteropServices;
public class AV {
    [DllImport("user32.dll")] public static extern IntPtr GetForegroundWindow();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern IntPtr PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern IntPtr SendMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
    [DllImport("user32.dll")] public static extern IntPtr GetWindow(IntPtr h, uint c);
    [DllImport("user32.dll")] public static extern int GetWindowText(IntPtr h, StringBuilder s, int n);
    [DllImport("user32.dll")] public static extern int GetDlgCtrlID(IntPtr h);
    [DllImport("user32.dll")] public static extern bool EnumWindows(EnumProc f, IntPtr l);
    [DllImport("user32.dll")] public static extern int GetClassName(IntPtr h, StringBuilder s, int n);
    public delegate bool EnumProc(IntPtr h, IntPtr l);
    public static void DumpAll(string want) {
        EnumWindows((h, l) => {
            var t = new StringBuilder(256); GetWindowText(h, t, 256);
            if (t.ToString().Contains(want)) {
                Console.WriteLine("top {0:X} {1}", h.ToInt64(), t);
                EnumChild(h);
            }
            return true;
        }, IntPtr.Zero);
    }
    public static void EnumChild(IntPtr p) {
        EnumWindows((h, l) => {
            if (GetWindow(h, 4) == p) {
                var t = new StringBuilder(256); GetWindowText(h, t, 256);
                var c = new StringBuilder(256); GetClassName(h, c, 256);
                Console.WriteLine("  child {0:X} class={1} text={2} id={3}",
                    h.ToInt64(), c, t, GetDlgCtrlID(h));
            }
            return true;
        }, IntPtr.Zero);
    }
}
'@
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
Write-Output ("main handle: 0x{0:X}" -f $proc.MainWindowHandle.ToInt64())
[AV]::DumpAll('Aviso')
