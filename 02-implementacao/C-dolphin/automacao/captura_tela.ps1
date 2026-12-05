# Captura a janela de render do Dolphin (PrintWindow) para diagnóstico visual
# de tela preta, sem tirar screenshot do monitor inteiro.
Add-Type @'
using System;
using System.Runtime.InteropServices;
using System.Drawing;
using System.Drawing.Imaging;
public class Cap {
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
        PrintWindow(h, dc, 2); // PW_RENDERFULLCONTENT
        g.ReleaseHdc(dc);
        bmp.Save(path, ImageFormat.Png);
        g.Dispose(); bmp.Dispose();
    }
}
'@ -ReferencedAssemblies System.Drawing
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$h = $proc.MainWindowHandle
[Cap]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 500
[Cap]::Shot($h, "C:\Users\JAN\rf coop\00-comum\ferramentas\diag_boot.png")
Write-Output "capturado: 00-comum/ferramentas/diag_boot.png"
# Analisa o conteúdo: média de cor por quadrante (tela preta?)
Add-Type -AssemblyName System.Drawing
$bmp = [System.Drawing.Image]::FromFile("C:\Users\JAN\rf coop\00-comum\ferramentas\diag_boot.png")
$w = $bmp.Width; $hh = $bmp.Height
$samples = 0; $soma = 0
for ($x = 0; $x -lt $w; $x += 20) {
    for ($y = 0; $y -lt $hh; $y += 20) {
        $c = $bmp.GetPixel($x, $y)
        $soma += ($c.R + $c.G + $c.B)
        $samples++
    }
}
$media = $soma / ($samples * 3)
Write-Output ("brilho medio: " + [math]::Round($media, 1) + " (tela preta se < 10)")
$bmp.Dispose()
