Add-Type -TypeDefinition @"
using System;
using System.Runtime.InteropServices;
public class M7 {
    [DllImport("user32.dll")] public static extern bool SetCursorPos(int x, int y);
    [DllImport("user32.dll")] public static extern void mouse_event(uint f, uint x, uint y, uint c, uint e);
    public static void Click(int x, int y) {
        SetCursorPos(x,y);
        mouse_event(0x0002,0,0,0,0);
        System.Threading.Thread.Sleep(80);
        mouse_event(0x0004,0,0,0,0);
    }
}
"@
[M7]::Click(888, 79)
Start-Sleep -Milliseconds 800
Write-Output 'Cliquei Pause/Play (888,79)'
