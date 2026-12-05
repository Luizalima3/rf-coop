# Captura o dialogo 'Aviso' para ler seu conteudo (o que esta pedindo).
Add-Type @'
using System;
using System.Runtime.InteropServices;
using System.Drawing;
using System.Drawing.Imaging;
public class CapA {
    [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool PrintWindow(IntPtr h, IntPtr dc, uint f);
    public struct RECT { public int L, T, R, B; }
    public static void Shot(IntPtr h, string path) {
        RECT r; GetWindowRect(h, out r);
        int w = r.R - r.L, ht = r.B - r.T;
        Bitmap bmp = new Bitmap(w, ht);
        Graphics g = Graphics.FromImage(bmp);
        IntPtr dc = g.GetHdc();
        PrintWindow(h, dc, 2);
        g.ReleaseHdc(dc);
        bmp.Save(path, ImageFormat.Png);
        g.Dispose(); bmp.Dispose();
    }
}
'@ -ReferencedAssemblies System.Drawing
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$h = $proc.MainWindowHandle
[CapA]::Shot($h, "C:\Users\JAN\rf coop\00-comum\ferramentas\diag_aviso.png")
Write-Output "capturado diag_aviso.png"
