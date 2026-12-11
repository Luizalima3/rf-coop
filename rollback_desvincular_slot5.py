"""ROLLBACK da desvinculacao do slot 5 - restaura o backup mais recente.

Uso (SOMENTE se a desvinculacao for executada e precisar ser revertida):
    python rollback_desvincular_slot5.py            # usa o backup mais recente
    python rollback_desvincular_slot5.py <dir>      # usa um backup especifico

Restaura 0x804863EC (4B) e 0x804867E8 (52B) a partir do manifest.
"""
import json
import sys
from pathlib import Path

import dolphin_memory_engine as d

BASE = Path("00-comum/evidencias")


def main():
    dirs = sorted(BASE.glob("backup_desvincular_slot5_*"))
    if not dirs:
        print("sem backups de desvinculacao")
        return 1
    alvo = Path(sys.argv[1]) if len(sys.argv) > 1 else dirs[-1]
    man = json.loads((alvo / "manifest.json").read_text(encoding="utf-8"))
    print("rollback de:", alvo.name, "| pid original:", man["pid"], "|", man["timestamp"])
    d.hook()
    if not d.is_hooked():
        print("Dolphin nao conectado")
        return 1
    falhas = 0
    for nome, info in man["regioes"].items():
        addr = int(info["addr"], 16)
        data = bytes.fromhex(info["data_hex"])
        d.write_bytes(addr, data)
        ok = d.read_bytes(addr, info["size"]) == data
        print("  %-10s @0x%08X: %s" % (nome, addr, "OK" if ok else "FALHA"))
        falhas += 0 if ok else 1
    d.un_hook()
    print("rollback:", "concluido" if not falhas else "COM FALHAS")
    return 0 if not falhas else 1


if __name__ == "__main__":
    sys.exit(main())