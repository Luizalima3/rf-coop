# build.py — compila o módulo P2 se devkitPPC existir; senão falha com instrução clara
import subprocess, shutil, sys, os, hashlib

HERE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(HERE, "src", "module.c")
LD  = os.path.join(HERE, "linker", "p2.ld")
OUT = os.path.join(HERE, "build")
os.makedirs(OUT, exist_ok=True)

ELF = os.path.join(OUT, "p2_module.elf")
BIN = os.path.join(OUT, "p2_module.bin")

GCC = shutil.which("powerpc-eabi-gcc")
OBJCOPY = shutil.which("powerpc-eabi-objcopy")
OBJDUMP = shutil.which("powerpc-eabi-objdump")

if not GCC:
    print("ERRO: devkitPPC ausente. Instale devkitPro (devkitPPC) e adicione ao PATH.")
    print("      autorização necessária — ver docs/resultados/FERRAMENTAS_POWERPC_DEVKITPRO.md")
    sys.exit(2)

CFLAGS = ["-mcpu=750", "-mhard-float", "-ffreestanding", "-nostdlib",
          "-fno-builtin", "-O2", "-Wall", "-Wextra", "-c"]
cmd = [GCC] + CFLAGS + ["-o", ELF + ".o", SRC]
print(">>", " ".join(cmd))
r = subprocess.run(cmd)
if r.returncode != 0: sys.exit(r.returncode)

cmd = [GCC, "-nostdlib", "-Wl,-T," + LD, "-Wl,-e,p2_update_hook", "-o", ELF, ELF + ".o"]
print(">>", " ".join(cmd))
r = subprocess.run(cmd)
if r.returncode != 0: sys.exit(r.returncode)

if OBJCOPY:
    subprocess.run([OBJCOPY, "-O", "binary", ELF, BIN], check=True)
    h = hashlib.sha256(open(BIN,'rb').read()).hexdigest()
    size = os.path.getsize(BIN)
    print(f"BIN {BIN}  size={size}  sha256={h}")
    if OBJDUMP:
        subprocess.run([OBJDUMP, "-d", ELF])
