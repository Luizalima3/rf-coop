Add-Type -TypeDefinition @"
using System;
using System.Runtime.InteropServices;
public class MC {
    [DllImport("user32.dll")] public static extern bool SetCursorPos(int x, int y);
    [DllImport("user32.dll")] public static extern void mouse_event(uint f, uint x, uint y, uint c, uint e);
    public static void Click(int x, int y) {
        SetCursorPos(x,y);
        System.Threading.Thread.Sleep(100);
        mouse_event(0x0002,0,0,0,0);
        System.Threading.Thread.Sleep(80);
        mouse_event(0x0004,0,0,0,0);
    }
}
"@
[MC]::Click(1300, 272)
Start-Sleep -Milliseconds 800
Write-Output 'Cliquei Clear Cache em 1300,272'
