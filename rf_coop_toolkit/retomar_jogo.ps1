$env:DME_DOLPHIN_PROCESS_NAME = 'Dolphin.exe'
Set-Location 'c:\Users\JAN\rf coop'
python rf_coop_toolkit/inject_hook.py --apply
Start-Sleep -Seconds 2
python rf_coop_toolkit/spawn_slot5.py
Start-Sleep -Seconds 6
python rf_coop_toolkit/spawn_slot5.py --check
