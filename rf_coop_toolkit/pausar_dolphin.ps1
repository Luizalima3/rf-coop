Set-Location 'c:\Users\JAN\rf coop'
# Jogo em Interpreter64 SC (single core) e frames congelados: o core está
# TRAVADO dentro do breakpoint do GDB stub anterior? A porta 9090 está FECHADA.
# O Dolphin 2609b Interpreter64 SC pode ter ficado em pausa por causa do
# savestate + GDBWaitForConnection do ini anterior. Solução: REINICIAR e
# carregar o savestate SEM -s (o jogo boota normal), e usar DME.
Add-Type -AssemblyName System.Windows.Forms
Add-Type -AssemblyName Microsoft.VisualBasic
$p = Get-Process -Name 'Dolphin' -ErrorAction SilentlyContinue
[Microsoft.VisualBasic.Interaction]::AppActivate($p.Id)
Start-Sleep -Milliseconds 800
[System.Windows.Forms.SendKeys]::SendWait('^p')   # Ctrl+P = pause em 2609b?
Start-Sleep -Seconds 2
python -c "import struct, dolphin_memory_engine as d, time; d.hook(); u=lambda a: struct.unpack('>I',d.read_bytes(a,4))[0]; f0=u(0x80570FF4); time.sleep(1); print('frames:', f0, '->', u(0x80570FF4))"
