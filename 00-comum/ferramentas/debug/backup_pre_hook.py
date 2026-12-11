"""Backup pré-escrita (somente leitura) com verificação de leitura de volta.

Salva em 00-comum/evidencias/backup_pre_hook_<timestamp>/ (nunca sobrescreve).
Cada região: endereço, tamanho, bytes originais, SHA256, horário e PID do Dolphin.
Aborta se qualquer leitura falhar ou divergir na re-leitura.
"""
import hashlib
import json
import struct
import sys
import time
from pathlib import Path

import dolphin_memory_engine as d

# regiões efetivamente modificadas pelos instaladores (código atual):
REGIOES = [
    (0x800F35E8, 4,      "hook_frame_inst"),   # inject_hook.py
    (0x80408000, 0x220,  "cave_frame"),        # inject_hook.py (hook.bin 268 B; 0x220 até a mailbox)
    (0x80409000, 0x100,  "cave_controller"),   # instalar_controller_v3.py (204 B)
    (0x80409100, 0x100,  "cave_dispatcher"),   # instalar_controller_v3.py (188 B)
    (0x800A2D40, 4,      "hook_controller_inst"),
    (0x80408220, 20,     "mailbox_spawn"),
    (0x80409300, 20,     "mailbox_dispatcher"),
    (0x8048A100, 0x100,  "ctrl2_struct"),      # instalar_controller_v3.py --init-ctrl
]


def main():
    d.hook()
    if not d.is_hooked():
        print("ABORT: Dolphin não conectado (status %s)" % d.get_status())
        return 1

    pid = getattr(getattr(d, "_state", None), "pid", -1)
    agora = time.strftime("%Y-%m-%d %H:%M:%S")
    # 00-comum/ferramentas/debug/backup_pre_hook.py → raiz = parents[3]
    raiz = Path(__file__).resolve().parents[3]
    bdir = raiz / "00-comum" / "evidencias" / ("backup_pre_hook_" + time.strftime("%Y%m%d_%H%M%S"))
    bdir.mkdir(parents=True, exist_ok=False)  # nunca sobrescreve
    print("=== BACKUP PRÉ-HOOK (leitura) ===")
    print("Dolphin PID:", pid, "| horário:", agora)
    print("destino:", bdir.name)

    manifest = {"pid": pid, "timestamp": agora, "regioes": {}}
    for addr, size, nome in REGIOES:
        try:
            data = d.read_bytes(addr, size)
        except Exception as e:
            print("ABORT: leitura falhou em %s @0x%08X: %r" % (nome, addr, e))
            return 1
        # leitura de volta e comparação
        volta = d.read_bytes(addr, size)
        if volta != data:
            print("ABORT: leitura de volta DIVERGIU em %s @0x%08X" % (nome, addr))
            return 1
        h = hashlib.sha256(data).hexdigest()
        (bdir / (nome + ".bin")).write_bytes(data)
        manifest["regioes"][nome] = {
            "addr": "0x%08X" % addr, "size": size,
            "sha256": h, "data_hex": data.hex(),
            "verificado": True,
        }
        print("  %-20s @0x%08X %4d B  sha256=%s…  verificado" % (nome, addr, size, h[:16]))

    (bdir / "manifest.json").write_text(json.dumps(manifest, indent=2), encoding="utf-8")
    print("\nOK: %d regiões salvas e verificadas em %s" % (len(REGIOES), bdir))
    d.un_hook()
    return 0


if __name__ == "__main__":
    sys.exit(main())