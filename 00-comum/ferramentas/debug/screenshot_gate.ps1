Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
$b = New-Object System.Drawing.Bitmap(1920, 1080)
$g = [System.Drawing.Graphics]::FromImage($b)
$g.CopyFromScreen(0, 0, 0, 0, $b.Size)
$b.Save('C:\Users\JAN\rf coop\00-comum\evidencias\gate_p1\tela_atual.png')
$g.Dispose()
$b.Dispose()
Write-Output 'screenshot ok'
