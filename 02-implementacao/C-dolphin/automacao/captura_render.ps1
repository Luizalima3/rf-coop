# Enumera TODAS as janelas top-level do processo Dolphin e captura a que
# tem 'RUFEMV' no título (janela de render real).
Add-Type @'
using System;
using System.Runtime.InteropServices;
using System.Drawing;
using System.Drawing.Imaging;
public class CapR {
    [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool PrintWindow(IntPtr h, IntPtr dc, uint f);
    public struct RECT { public int L, T, R, B; }
    public static void Shot(IntPtr h, string path) {
        RECT r; GetWindowRect(h, out r);
        int w = r.R - r.L, ht = r.B - r.T;
        if (w <= 0 || ht <= 0) { w = 640; ht = 480; }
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
    Write-Output ("janela: '" + $w.Current.Name + "'")
    if ($w.Current.Name -match "RUFEMV") { $render = $w }
}
if (-not $render) {
    # fallback: pega a janela cujo nome NAO é 'Dolphin 2609b' simples
    foreach ($w in $wins) {
        if ($w.Current.Name -match "Direct3D|Vulkan|OpenGL") { $render = $w }
    }
}
if (-not $render) { Write-Output "janela de render nao encontrada"; exit 1 }
$h = [IntPtr]$render.Current.NativeWindowHandle
[CapR]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 400
[CapR]::Shot($h, "C:\Users\JAN\rf coop\00-comum\ferramentas\diag_render.png")
Add-Type -AssemblyName System.Drawing
$bmp = [System.Drawing.Image]::FromFile("C:\Users\JAN\rf coop\00-comum\ferramentas\diag_render.png")
$samples = 0; $soma = 0
for ($x = 0; $x -lt $bmp.Width; $x += 20) {
    for ($y = 0; $y -lt $bmp.Height; $y += 20) {
        $c = $bmp.GetPixel($x, $y)
        $soma += ($c.R + $c.G + $c.B); $samples++
    }
}
Write-Output ("RENDER: '" + $render.Current.Name + "' brilho=" +
    [math]::Round($soma / ($samples * 3), 1))
$bmp.Dispose()
