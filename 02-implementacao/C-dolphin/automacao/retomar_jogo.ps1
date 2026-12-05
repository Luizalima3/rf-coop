$env:DME_DOLPHIN_PROCESS_NAME = 'Dolphin.exe'
Set-Location 'c:\Users\JAN\rf coop'
python 02-implementacao/C-dolphin/injetores/inject_hook.py --apply
Start-Sleep -Seconds 2
python 00-comum/ferramentas/spawn_slot5.py
Start-Sleep -Seconds 6
python 00-comum/ferramentas/spawn_slot5.py --check
