# Captura o processo Dolphin2 (janela principal) — variante do captura_tela.ps1.
Add-Type @'
using System;
using System.Runtime.InteropServices;
using System.Drawing;
using System.Drawing.Imaging;
public class Cap2 {
    [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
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
$proc = Get-Process Dolphin2 -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin2"; exit 1 }
[Cap2]::SetForegroundWindow($proc.MainWindowHandle) | Out-Null
Start-Sleep -Milliseconds 500
[Cap2]::Shot($proc.MainWindowHandle, "C:\Users\JAN\rf coop\00-comum\ferramentas\diag_boot2.png")
Write-Output "capturado: diag_boot2.png"
Add-Type -AssemblyName System.Drawing
$bmp = [System.Drawing.Image]::FromFile("C:\Users\JAN\rf coop\00-comum\ferramentas\diag_boot2.png")
$samples = 0; $soma = 0
for ($x = 0; $x -lt $bmp.Width; $x += 20) {
    for ($y = 0; $y -lt $bmp.Height; $y += 20) {
        $c = $bmp.GetPixel($x, $y)
        $soma += ($c.R + $c.G + $c.B)
        $samples++
    }
}
Write-Output ("brilho medio: " + [math]::Round($soma / ($samples * 3), 1))
$bmp.Dispose()
