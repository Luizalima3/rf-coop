"""Testa minimo do assembler: stwu r1,-0x50(r1)."""
import subprocess, tempfile, os
AS = r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\prereq\devkitPPC\bin\powerpc-eabi-as.exe"
src = tempfile.NamedTemporaryFile("w", suffix=".s", delete=False)
src.write("    stwu    1, -0x50(1)\n    blr\n")
src.close()
r = subprocess.run([AS, "-mbig", src.name, "-o", src.name + ".o"],
                   capture_output=True, text=True)
print("rc", r.returncode)
print(r.stdout)
print(r.stderr)
os.unlink(src.name)
