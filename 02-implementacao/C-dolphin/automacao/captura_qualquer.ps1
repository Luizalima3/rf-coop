# Captura a janela de render do Dolphin mesmo com título genérico
# (procura por classe RenderWidget ou a janela não-MainWindow do processo).
Add-Type @'
using System;
using System.Runtime.InteropServices;
using System.Drawing;
using System.Drawing.Imaging;
public class CapW {
    [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool PrintWindow(IntPtr h, IntPtr dc, uint f);
    public struct RECT { public int L, T, R, B; }
    public static void Shot(IntPtr h, string path) {
        RECT r; GetWindowRect(h, out r);
        int w = r.R - r.L, ht = r.B - r.T;
        Bitmap bmp = new Bitmap(Math.Max(w,64), Math.Max(ht,64));
        Graphics g = Graphics.FromImage(bmp);
        IntPtr dc = g.GetHdc();
        PrintWindow(h, dc, 2);
        g.ReleaseHdc(dc);
        bmp.Save(path, ImageFormat.Png);
        g.Dispose(); bmp.Dispose();
    }
}
'@ -ReferencedAssemblies System.Drawing
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
$render = $null
foreach ($w in $wins) {
    Write-Output ("janela: '" + $w.Current.Name + "' class=" + $w.Current.ClassName)
    if ($w.Current.ClassName -match "RenderWidget") { $render = $w }
}
if (-not $render) {
    # fallback: a maior janela
    $max = 0
    foreach ($w in $wins) {
        $r = $w.Current.BoundingRectangle
        if (($r.Width * $r.Height) -gt $max) { $max = $r.Width * $r.Height; $render = $w }
    }
}
$h = [IntPtr]$render.Current.NativeWindowHandle
[CapW]::Shot($h, "C:\Users\JAN\rf coop\00-comum\ferramentas\diag_render.png")
Add-Type -AssemblyName System.Drawing
$bmp = [System.Drawing.Image]::FromFile("C:\Users\JAN\rf coop\00-comum\ferramentas\diag_render.png")
$s = 0; $n = 0
for ($x = 0; $x -lt $bmp.Width; $x += 20) {
    for ($y = 0; $y -lt $bmp.Height; $y += 20) {
        $c = $bmp.GetPixel($x, $y); $s += ($c.R + $c.G + $c.B); $n++ 
    } 
}
Write-Output ("brilho=" + [math]::Round($s / ($n * 3), 1))
$bmp.Dispose()
