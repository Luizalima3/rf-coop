Add-Type -TypeDefinition @"
using System;
using System.Runtime.InteropServices;
public class Mouse {
    [DllImport("user32.dll")] public static extern bool SetCursorPos(int X, int Y);
    [DllImport("user32.dll")] public static extern void mouse_event(uint f, uint x, uint y, uint c, uint e);
    public static void Click(int x, int y) {
        SetCursorPos(x,y);
        mouse_event(0x0002,0,0,0,0);
        System.Threading.Thread.Sleep(60);
        mouse_event(0x0004,0,0,0,0);
    }
}
"@
# Janela debug em 1921,197; menu JIT em ~2312,197
[Mouse]::Click(2320, 205)
Start-Sleep -Milliseconds 500
Write-Output 'Cliquei JIT'
