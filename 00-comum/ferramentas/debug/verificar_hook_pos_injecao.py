"""Verificação pós-injeção do hook (somente leitura).

- Confere 0x80408000 == hook.bin (bytes e SHA256)
- Confere 0x800F35E8 == 0x48314A19
- Confere que NADA mais mudou vs backup_pre_hook_* (manifest):
  0x800A2D40, mailbox spawn, mailbox dispatcher, CTRL2,
  e regiões fora do hook na cave_frame (0x8040810C..0x8040821F)
- Confere frames avançando
"""
import hashlib
import json
import struct
import time
from pathlib import Path

import dolphin_memory_engine as d

HOOK = 0x800F35E8
CAVE = 0x80408000
PATCH = 0x48314A19
HOOK_BIN = Path("02-implementacao/C-dolphin/injetores/hook.bin")


def main():
    d.hook()
    assert d.is_hooked(), "Dolphin não conectado"
    falhas = []

    esperado = HOOK_BIN.read_bytes()
    print("hook.bin esperado:", len(esperado), "bytes sha256",
          hashlib.sha256(esperado).hexdigest()[:16] + "…")

    # 1. cave
    lido = d.read_bytes(CAVE, len(esperado))
    print("\n[1] cave 0x80408000: lidos", len(lido), "bytes")
    print("    bytes iguais ao hook.bin:", lido == esperado)
    print("    sha256 lido:", hashlib.sha256(lido).hexdigest()[:16] + "…")
    if lido != esperado:
        falhas.append("cave divergente")

    # 2. patch
    word = struct.unpack(">I", d.read_bytes(HOOK, 4))[0]
    print("\n[2] hook 0x800F35E8 = 0x%08X (esperado 0x%08X): %s" % (
        word, PATCH, "OK" if word == PATCH else "DIVERGENTE"))
    if word != PATCH:
        falhas.append("patch divergente")

    # 3. nada mais mudou (vs backup pré-hook)
    bdir = sorted(Path("00-comum/evidencias").glob("backup_pre_hook_*"))[-1]
    man = json.loads((bdir / "manifest.json").read_text(encoding="utf-8"))
    print("\n[3] comparação com backup:", bdir.name)
    intocados = ["hook_controller_inst", "mailbox_spawn", "mailbox_dispatcher", "ctrl2_struct"]
    for nome in intocados:
        info = man["regioes"][nome]
        addr, size = int(info["addr"], 16), info["size"]
        atual = d.read_bytes(addr, size)
        ok = atual.hex() == info["data_hex"]
        print("    %-20s @0x%08X: %s" % (nome, addr, "INTOCADO" if ok else "ALTERADO!"))
        if not ok:
            falhas.append(nome + " alterado")
    # cave_frame: bytes após o hook.bin (offset 268..543) devem continuar zero
    cf = man["regioes"]["cave_frame"]
    resto_antes = bytes.fromhex(cf["data_hex"])[len(esperado):]
    resto_agora = d.read_bytes(CAVE + len(esperado), len(resto_antes))
    ok = resto_agora == resto_antes
    print("    %-20s @0x%08X: %s" % ("cave_frame (resto)", CAVE + len(esperado),
                                    "INTOCADO" if ok else "ALTERADO!"))
    if not ok:
        falhas.append("resto da cave alterado")

    # 4. frames
    f0 = struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]
    time.sleep(1.5)
    f1 = struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0]
    print("\n[4] frames: %s -> %s (%s)" % (hex(f0), hex(f1), "RODANDO" if f1 != f0 else "CONGELADO"))
    if f1 == f0:
        falhas.append("frames congelados")

    d.un_hook()
    print("\nRESULTADO:", "PASS — tudo verificado" if not falhas else "FALHA: " + "; ".join(falhas))
    return 0 if not falhas else 1


if __name__ == "__main__":
    raise SystemExit(main())