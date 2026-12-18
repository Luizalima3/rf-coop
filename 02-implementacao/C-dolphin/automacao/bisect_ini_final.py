"""Teste final do bisect: WirelessMac e GDBPort isolados no Dolphin.ini do perfil."""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from bisect_boot_ini import BASE, PERFIL, testar  # noqa: E402

INI = (PERFIL / "Config" / "Dolphin.ini").read_text(encoding="utf-8", errors="ignore").splitlines()


def sem(linhas_removidas):
    p = BASE / f"final_{'_'.join(l.split(' = ')[0].replace(' ', '') for l in linhas_removidas)}.ini"
    p.write_text("\n".join(l for l in INI if l not in linhas_removidas) + "\n", encoding="utf-8")
    return p


if __name__ == "__main__":
    testar("sem_wirelessmac", sem(["WirelessMac = 00:17:ab:4d:b7:61"]))
    testar("sem_gdbport", sem(["GDBPort = 9090"]))
