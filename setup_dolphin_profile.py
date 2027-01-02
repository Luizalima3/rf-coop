import os
import subprocess
from pathlib import Path

# Create the expected directory structure
base = Path(r"C:\Users\JAN\AppData\Roaming\Dolphin Emulator")
perfis = Path(r"C:\Users\JAN\AppData\Roaming\Dolphin Emulator\perfis")
dolphin2 = perfis / "dolphin2"
dolphin3 = perfis / "dolphin3"

perfis.mkdir(exist_ok=True)
dolphin2.mkdir(exist_ok=True)
dolphin3.mkdir(exist_ok=True)

source = Path(r"C:\Users\JAN\AppData\Roaming\Dolphin Emulator")
for folder in ['Config', 'GameSettings', 'GC', 'StateSaves']:
    src = Path(r"C:\Users\JAN\AppData\Roaming\Dolphin Emulator") / folder
    for target_name in ['dolphin2', 'dolphin3']:
        dst = perfis / target_name / folder
        # Use junction (mklink /J) for directories
        if dst.exists():
            # Remove existing
            subprocess.run(['rmdir', '/S', '/Q', str(dst)], shell=True, capture_output=True)
        # Create junction
        result = subprocess.run(['mklink', '/J', str(dst), str(src)], shell=True, capture_output=True, text=True)
        if result.returncode == 0:
            print(f'Linked {src} -> {dst}')
        else:
            print(f'Failed to link {src} -> {dst}: {result.stderr}')

print('Done')